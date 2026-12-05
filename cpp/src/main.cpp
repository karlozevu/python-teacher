#include "pages.hpp"
#include "app.hpp"
#include "data.hpp"
#include "ui.hpp"
#include "util.hpp"
#include <algorithm>
#include <memory>
#include <functional>

using namespace Gdiplus;

static AppState g_app;
static HWND g_hwnd = nullptr;
static HINSTANCE g_inst = nullptr;
static ULONG_PTR g_gdiplus = 0;
static HFONT g_editFont = nullptr;
static HBRUSH g_editBrushLight = nullptr, g_editBrushDark = nullptr;
// 双缓冲画布缓存：只在窗口尺寸变化时重建，避免每帧创建/销毁 GDI 对象
static HDC g_memDC = nullptr;
static HBITMAP g_memBmp = nullptr;
static int g_memW = 0, g_memH = 0;
static UINT_PTR g_timer = 0;
static int g_saveTick = 0;
static int g_animationTick = 0;

static const wchar_t* CLASS_NAME = L"PythonHelperCppMain";

static void clamp_scroll() {
    if (g_app.page == Page::Course) {
        g_app.tree_scroll = std::max(0, g_app.tree_scroll);
        g_app.scroll = std::max(0, g_app.scroll);
    } else {
        int max = std::max(0, g_app.measured_content_h - g_app.client_h + 24);
        g_app.scroll = std::max(0, std::min(g_app.scroll, max));
    }
}

static int hot_at(int x, int y) {
    for (auto it = g_app.hots.rbegin(); it != g_app.hots.rend(); ++it)
        if (it->r.hit(x, y)) return it->id;
    return -1;
}

static void update_cursor(int id) {
    static HCURSOR hand = LoadCursor(nullptr, IDC_HAND);
    static HCURSOR arrow = LoadCursor(nullptr, IDC_ARROW);
    SetCursor(id > 0 ? hand : arrow);
}

static void paint(HWND hwnd) {
    PAINTSTRUCT ps;
    BeginPaint(hwnd, &ps);
    HDC hdc = ps.hdc;
    RECT rc;
    GetClientRect(hwnd, &rc);
    int w = std::max(1, (int)rc.right), h = std::max(1, (int)rc.bottom);
    g_app.client_w = w; g_app.client_h = h;

    if (w != g_memW || h != g_memH) {
        if (g_memDC) { DeleteDC(g_memDC); g_memDC = nullptr; }
        if (g_memBmp) { DeleteObject(g_memBmp); g_memBmp = nullptr; }
        g_memDC = CreateCompatibleDC(hdc);
        g_memBmp = CreateCompatibleBitmap(hdc, w, h);
        g_memW = w; g_memH = h;
    }
    HDC mem = g_memDC;
    HGDIOBJ old = SelectObject(mem, g_memBmp);
    Graphics g(mem);
    g.SetSmoothingMode(SmoothingModeAntiAlias);
    g.SetTextRenderingHint(TextRenderingHintAntiAliasGridFit);
    Canvas c{ &g, w, h, ui_scale() };
    c.rect(theme().bg, 0, 0, w, h);

    // 使用上一次记录的 hovered/pressed，绘制函数据此渲染按钮状态
    int savedHover = g_app.hovered, savedPress = g_app.pressed;
    g_app.hots.clear();

    int sideW = (int)(212 * c.scale);
    int contentW = std::max(1, w - sideW - 10);
    if (g_app.page != Page::Course) {
        g.TranslateTransform(0, (REAL)-g_app.scroll);
        g.SetClip(RectF((REAL)sideW, (REAL)g_app.scroll, (REAL)contentW, (REAL)h));
    } else {
        g.SetClip(RectF((REAL)sideW, 0, (REAL)contentW, (REAL)h));
    }
    g_app.hovered = savedHover;
    g_app.pressed = savedPress;
    draw_page(c, g_app, g_app.hots, hwnd);
    g.ResetTransform();
    g.ResetClip();

    if (g_app.page != Page::Course && g_app.measured_content_h > h)
        draw_scrollbar(c, h, g_app.measured_content_h, g_app.scroll, false, g_app.dragging_scroll);

    // 必须先把自绘画布拷到屏幕，再恢复内存 DC 的默认位图
    BitBlt(hdc, 0, 0, w, h, mem, 0, 0, SRCCOPY);
    SelectObject(mem, old);
    EndPaint(hwnd, &ps);
    update_edit_positions(g_app);
}

static LRESULT CALLBACK wnd_proc(HWND hwnd, UINT msg, WPARAM wp, LPARAM lp) {
    switch (msg) {
        case WM_CREATE: {
            g_hwnd = hwnd;
            SetWindowLongPtrW(hwnd, GWLP_USERDATA, reinterpret_cast<LONG_PTR>(&g_app));
            HICON appIcon = (HICON)LoadImageW(g_inst, MAKEINTRESOURCEW(101), IMAGE_ICON,
                                             0, 0, LR_DEFAULTSIZE | LR_SHARED);
            if (appIcon) {
                SendMessageW(hwnd, WM_SETICON, ICON_BIG, (LPARAM)appIcon);
                SendMessageW(hwnd, WM_SETICON, ICON_SMALL, (LPARAM)appIcon);
            }
            int s = std::max(1, (int)ui_scale());
            g_editFont = CreateFontW(-11 * s, 0, 0, 0, FW_NORMAL, 0, 0, 0,
                                     DEFAULT_CHARSET, OUT_DEFAULT_PRECIS, CLIP_DEFAULT_PRECIS,
                                     DEFAULT_QUALITY, DEFAULT_PITCH, L"Microsoft YaHei UI");
            g_hSearchEdit = CreateWindowExW(0, L"EDIT", L"",
                WS_CHILD | WS_VISIBLE | ES_AUTOHSCROLL | ES_LEFT,
                0, 0, 100, 30, hwnd, (HMENU)1001, g_inst, nullptr);
            g_hNoteEdit = CreateWindowExW(0, L"EDIT", L"",
                WS_CHILD | WS_VISIBLE | ES_MULTILINE | ES_AUTOVSCROLL | ES_WANTRETURN | WS_VSCROLL,
                0, 0, 100, 100, hwnd, (HMENU)1002, g_inst, nullptr);
            SendMessageW(g_hSearchEdit, WM_SETFONT, (WPARAM)g_editFont, TRUE);
            SendMessageW(g_hNoteEdit, WM_SETFONT, (WPARAM)g_editFont, TRUE);
            g_timer = SetTimer(hwnd, 1, 1000, nullptr);
            return 0;
        }
        case WM_SIZE:
            g_app.client_w = LOWORD(lp); g_app.client_h = HIWORD(lp);
            clamp_scroll();
            InvalidateRect(hwnd, nullptr, FALSE);
            return 0;
        case WM_PAINT:
            paint(hwnd);
            return 0;
        case WM_CTLCOLOREDIT: {
            HDC dc = (HDC)wp;
            bool dark = theme().dark;
            SetTextColor(dc, dark ? RGB(226, 232, 243) : RGB(31, 41, 62));
            SetBkMode(dc, TRANSPARENT);
            if (dark) {
                if (!g_editBrushDark) g_editBrushDark = CreateSolidBrush(RGB(24, 31, 44));
                return (LRESULT)g_editBrushDark;
            }
            if (!g_editBrushLight) g_editBrushLight = CreateSolidBrush(RGB(248, 250, 255));
            return (LRESULT)g_editBrushLight;
        }
        case WM_MOUSEMOVE: {
            int x = LOWORD(lp), y = HIWORD(lp);
            if (g_app.dragging_scroll) {
                int max = std::max(1, g_app.measured_content_h - g_app.client_h);
                int track = g_app.client_h - 16;
                g_app.scroll = std::max(0, std::min(max, (int)((y - 8) / (double)track * max)));
                InvalidateRect(hwnd, nullptr, FALSE);
                return 0;
            }
            int id = hot_at(x, y);
            if (id != g_app.hovered) {
                g_app.hovered = id;
                update_cursor(id);
                InvalidateRect(hwnd, nullptr, FALSE);
            }
            return 0;
        }
        case WM_LBUTTONDOWN: {
            int x = LOWORD(lp), y = HIWORD(lp);
            SetFocus(hwnd);
            if (g_app.page != Page::Course && x >= g_app.client_w - 14 && g_app.measured_content_h > g_app.client_h) {
                g_app.dragging_scroll = true;
                int max = std::max(1, g_app.measured_content_h - g_app.client_h);
                int track = g_app.client_h - 16;
                g_app.scroll = std::max(0, std::min(max, (int)((y - 8) / (double)track * max)));
                InvalidateRect(hwnd, nullptr, FALSE);
                return 0;
            }
            int id = hot_at(x, y);
            g_app.pressed = id;
            if (id > 0) InvalidateRect(hwnd, nullptr, FALSE);
            return 0;
        }
        case WM_LBUTTONUP: {
            int x = LOWORD(lp), y = HIWORD(lp);
            if (g_app.dragging_scroll) { g_app.dragging_scroll = false; return 0; }
            int id = hot_at(x, y);
            if (id > 0 && id == g_app.pressed) {
                g_click_x = x; g_click_y = y;
                std::function<void()> action;
                for (auto& h : g_app.hots) if (h.id == id) { action = h.action; break; }
                g_app.pressed = -1;
                if (action) action();
            } else {
                g_app.pressed = -1;
                InvalidateRect(hwnd, nullptr, FALSE);
            }
            return 0;
        }
        case WM_MOUSEWHEEL: {
            int delta = GET_WHEEL_DELTA_WPARAM(wp);
            POINT pt{ LOWORD(lp), HIWORD(lp) };
            ScreenToClient(hwnd, &pt);
            int x = pt.x, y = pt.y;
            int step = std::max(30, 60 * (int)ui_scale());
            if (g_app.page == Page::Course) {
                int sideW = (int)(212 * ui_scale());
                int treeRight = sideW + (int)(28 * ui_scale()) + (int)(320 * ui_scale());
                if (x < treeRight) g_app.tree_scroll -= delta / 120 * step;
                else g_app.scroll -= delta / 120 * step;
            } else {
                g_app.scroll -= delta / 120 * step;
            }
            clamp_scroll();
            InvalidateRect(hwnd, nullptr, FALSE);
            return 0;
        }
        case WM_COMMAND: {
            int id = LOWORD(wp), code = HIWORD(wp);
            if (id == 1001 && code == EN_CHANGE) {
                wchar_t buf[1024]{};
                GetWindowTextW(g_hSearchEdit, buf, 1024);
                g_app.search_text = buf;
            }
            if (id == 1002 && (code == EN_KILLFOCUS || code == EN_CHANGE)) {
                if (code == EN_KILLFOCUS) save_current_note(g_app);
            }
            return 0;
        }
        case WM_KEYDOWN: {
            if (wp == VK_LEFT && g_app.page == Page::Course && g_app.current_no > 1) {
                save_current_note(g_app);
                g_app.current_no--;
                g_app.progress.last_lesson = g_app.current_no;
                save_progress(g_app.progress);
                g_app.scroll = 0;
                InvalidateRect(hwnd, nullptr, FALSE);
            } else if (wp == VK_RIGHT && g_app.page == Page::Course && g_app.current_no < (int)lessons().size()) {
                save_current_note(g_app);
                g_app.current_no++;
                g_app.progress.last_lesson = g_app.current_no;
                save_progress(g_app.progress);
                g_app.scroll = 0;
                InvalidateRect(hwnd, nullptr, FALSE);
            } else if (wp == 'F' && (GetKeyState(VK_CONTROL) & 0x8000)) {
                g_app.page = Page::Course;
                page_switched(g_app);
                SetFocus(g_hSearchEdit);
                InvalidateRect(hwnd, nullptr, FALSE);
            }
            return 0;
        }
        case WM_TIMER: {
            if (GetForegroundWindow() == hwnd) {
                ++g_app.progress.study_seconds;
                if (++g_saveTick >= 30) { g_saveTick = 0; save_progress(g_app.progress); }
            }
            if (!g_app.toast.empty() && GetTickCount() >= (DWORD)g_app.toast_deadline) {
                g_app.toast.clear();
                InvalidateRect(hwnd, nullptr, FALSE);
            }
            return 0;
        }
        case WM_CLOSE:
            save_current_note(g_app);
            g_app.progress.last_lesson = g_app.current_no;
            save_progress(g_app.progress);
            DestroyWindow(hwnd);
            return 0;
        case WM_DESTROY:
            KillTimer(hwnd, g_timer);
            if (g_editFont) { DeleteObject(g_editFont); g_editFont = nullptr; }
            if (g_editBrushLight) { DeleteObject(g_editBrushLight); g_editBrushLight = nullptr; }
            if (g_editBrushDark) { DeleteObject(g_editBrushDark); g_editBrushDark = nullptr; }
            if (g_memDC) { DeleteDC(g_memDC); g_memDC = nullptr; }
            if (g_memBmp) { DeleteObject(g_memBmp); g_memBmp = nullptr; }
            g_memW = g_memH = 0;
            PostQuitMessage(0);
            return 0;
    }
    return DefWindowProcW(hwnd, msg, wp, lp);
}

int WINAPI wWinMain(HINSTANCE hInst, HINSTANCE, PWSTR, int) {
    g_inst = hInst;
    // DPI 感知：高分辨率屏下依然清晰
#ifdef DPI_AWARENESS_CONTEXT_PER_MONITOR_AWARE_V2
    HMODULE user32 = LoadLibraryW(L"user32.dll");
    if (user32) {
        using SetDpiFn = BOOL(WINAPI*)(DPI_AWARENESS_CONTEXT);
        auto fn = (SetDpiFn)GetProcAddress(user32, "SetProcessDpiAwarenessContext");
        if (fn) fn(DPI_AWARENESS_CONTEXT_PER_MONITOR_AWARE_V2);
        FreeLibrary(user32);
    }
#endif
    SetProcessDPIAware();

    GdiplusStartupInput gsi;
    GdiplusStartup(&g_gdiplus, &gsi, nullptr);

    // 初始 scale
    HDC screen = GetDC(nullptr);
    int dpi = GetDeviceCaps(screen, LOGPIXELSX);
    ReleaseDC(nullptr, screen);
    set_ui_scale(dpi / 96.0f);

    WNDCLASSW wc{};
    wc.lpfnWndProc = wnd_proc;
    wc.hInstance = hInst;
    wc.lpszClassName = CLASS_NAME;
    wc.hbrBackground = (HBRUSH)GetStockObject(WHITE_BRUSH);
    wc.hCursor = LoadCursor(nullptr, IDC_ARROW);
    wc.style = CS_HREDRAW | CS_VREDRAW;
    RegisterClassW(&wc);

    std::wstring dummy;
    g_app.progress = load_progress(dummy);
    g_app.current_no = std::max(1, std::min((int)lessons().size(), g_app.progress.last_lesson));
    record_visit(g_app.progress);
    set_dark_mode(g_app.progress.dark);
    page_switched(g_app);

    RECT work;
    SystemParametersInfoW(SPI_GETWORKAREA, 0, &work, 0);
    int s = std::max(1, (int)ui_scale());
    int w = std::min(1180 * s, (int)(work.right - work.left) - 40);
    int h = std::min(760 * s, (int)(work.bottom - work.top) - 40);
    int x = work.left + ((work.right - work.left) - w) / 2;
    int y = work.top + ((work.bottom - work.top) - h) / 2;

    HWND hwnd = CreateWindowExW(0, CLASS_NAME,
        L"Python 学习助手 · C++ 重构版", WS_OVERLAPPEDWINDOW,
        x, y, w, h, nullptr, nullptr, hInst, nullptr);
    if (!hwnd) {
        ui_shutdown();
        GdiplusShutdown(g_gdiplus);
        return 1;
    }
    ShowWindow(hwnd, SW_SHOW);
    UpdateWindow(hwnd);

    MSG msg;
    while (GetMessageW(&msg, nullptr, 0, 0)) {
        TranslateMessage(&msg);
        DispatchMessageW(&msg);
    }
    ui_shutdown();
    GdiplusShutdown(g_gdiplus);
    return 0;
}

int main(int argc, char** argv) {
    // 支持以 main() 链接的 MinGW 启动方式
    return wWinMain(GetModuleHandleW(nullptr), nullptr, nullptr, 0);
}
