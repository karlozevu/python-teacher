#include "pages.hpp"
#include "data.hpp"
#include "ui.hpp"
#include "util.hpp"
#include "app.hpp"
#include <algorithm>
#include <memory>
#include <vector>

using T = Theme;

namespace {

struct QuizState {
    HWND hwnd = nullptr, parent = nullptr;
    AppState* app = nullptr;
    std::vector<Quiz> questions;
    std::wstring chapter;
    int idx = 0, correct = 0, selected = -1;
    bool answered = false, finished = false;
    std::vector<Hot> hots;
    int hovered = -1, pressed = -1;
    int w = 760, h = 560;
    std::wstring feedback;
    Color feedbackColor = Color(255, 23, 168, 107);
};

QuizState* get_state(HWND h) {
    return reinterpret_cast<QuizState*>(GetWindowLongPtrW(h, GWLP_USERDATA));
}

void redraw(QuizState* s) { InvalidateRect(s->hwnd, nullptr, FALSE); }

void finish_quiz(QuizState* s) {
    s->finished = true;
    quiz_finished(s->app->progress, s->chapter, s->correct, (int)s->questions.size());
    set_dark_mode(s->app->progress.dark);
    redraw(s);
}

void draw_quiz_window(QuizState* s, HWND hwnd) {
    RECT rc;
    GetClientRect(hwnd, &rc);
    s->w = rc.right; s->h = rc.bottom;
    HDC hdc = GetDC(hwnd);
    int w = rc.right, h = rc.bottom;
    HDC mem = CreateCompatibleDC(hdc);
    HBITMAP bmp = CreateCompatibleBitmap(hdc, w, h);
    HGDIOBJ old = SelectObject(mem, bmp);
    Graphics g(mem);
    g.SetSmoothingMode(SmoothingModeAntiAlias);
    g.SetTextRenderingHint(TextRenderingHintAntiAliasGridFit);
    Canvas c{ &g, w, h, ui_scale() };
    Ui ui(c, s->hots, 0, s->hovered, s->pressed);
    ui.sync_scroll();
    T t = theme();
    int S = std::max(1, (int)c.scale);
    c.rect(t.bg, 0, 0, w, h);

    if (s->finished) {
        int cw = w - 80 * S, ch = 300 * S;
        Box card{ 40 * S, 80 * S, cw, ch };
        ui.card(card);
        ui.text({card.x, card.y + 40 * S, card.w, 60 * S},
                L"测验完成！", 24, t.text, FontStyleBold, 1);
        int total = (int)s->questions.size();
        ui.text({card.x, card.y + 110 * S, card.w, 50 * S},
                util::format(L"本次答对 %d / %d 题", s->correct, total), 20,
                s->correct * 2 >= total ? t.green : t.orange, FontStyleBold, 1);
        ui.text({card.x, card.y + 170 * S, card.w, 30 * S},
                s->correct == total ? L"满分！继续保持这个节奏。" : L"回到课程复习一下错题对应的知识点吧！",
                11, t.sub, 0, 1);
        ui.button({card.w / 2 - 120 * S, card.y + 226 * S, 110 * S, 38 * S}, L"再测一次", BtnStyle::Secondary,
                  [s]() { s->idx = 0; s->correct = 0; s->selected = -1; s->answered = false; s->finished = false; redraw(s); });
        ui.button({card.w / 2 + 10 * S, card.y + 226 * S, 110 * S, 38 * S}, L"关闭", BtnStyle::Primary,
                  [s]() { SendMessageW(s->hwnd, WM_CLOSE, 0, 0); });
    } else {
        const Quiz& q = s->questions[s->idx];
        ui.text({28 * S, 22 * S, 300 * S, 26 * S}, s->chapter.empty() ? L"综合测验" : s->chapter,
                12, t.text, FontStyleBold);
        ui.text({w - 300 * S, 24 * S, 270 * S, 22 * S},
                util::format(L"第 %d/%d 题 · 已对 %d 题", s->idx + 1, (int)s->questions.size(), s->correct),
                10, t.sub, 0, 2);
        ui.progress({28 * S, 54 * S, w - 56 * S, 8 * S},
                    s->idx / (double)std::max(1, (int)s->questions.size()), t.accent);

        Box qcard{ 28 * S, 76 * S, w - 56 * S, 90 * S };
        ui.card(qcard);
        c.text(util::format(L"%d. %s", s->idx + 1, q.q.c_str()),
               qcard.x + 18 * S, qcard.y + 12 * S, qcard.w - 36 * S, qcard.h - 24 * S,
               14, t.text, FontStyleBold);

        int oy = 180 * S;
        for (int i = 0; i < (int)q.opts.size() && i < 4; ++i) {
            Box r{ 32 * S, oy + i * 54 * S, w - 64 * S, 46 * S };
            Color bg = t.card;
            Color fg = t.text;
            Color bd = t.border;
            if (s->answered) {
                if (i == q.ans) { bg = t.dark ? Color(255, 28, 78, 58) : Color(255, 211, 249, 216); fg = t.green; bd = t.green; }
                else if (i == s->selected) { bg = t.dark ? Color(255, 90, 40, 46) : Color(255, 255, 224, 224); fg = t.danger; bd = t.danger; }
            } else if (s->selected == i) { bg = t.accentSoft; fg = t.accent; bd = t.accent; }
            else {
                int id = ui.next_id;
                ui.hot(r, [s, i]() { s->selected = i; redraw(s); });
                if (s->hovered == id) { bg = t.dark ? Color(255, 40, 50, 70) : Color(255, 245, 248, 253); }
            }
            c.round(r.x, r.y, r.w, r.h, 9 * S, bg, bd, 1);
            c.round(r.x + 12 * S, r.y + 11 * S, 24 * S, 24 * S, 12 * S,
                    s->selected == i || (s->answered && i == q.ans) ? t.accent : t.border);
            if (s->selected == i || (s->answered && i == q.ans))
                c.text(L"✓", r.x + 12 * S, r.y + 11 * S, 24 * S, 24 * S, 10,
                       Color(255, 255, 255, 255), FontStyleBold, 1);
            c.text(std::wstring(1, L"ABCD"[i]) + L".  " + q.opts[i],
                   r.x + 48 * S, r.y, r.w - 60 * S, r.h, 11, fg);
        }
        int fy = oy + 4 * 54 * S + 6 * S;
        if (!s->feedback.empty()) {
            Box fb{ 32 * S, fy, w - 64 * S, 52 * S };
            c.round(fb.x, fb.y, fb.w, fb.h, 8 * S,
                    t.dark ? Color(255, 35, 45, 62) : Color(255, 247, 249, 252));
            c.text(s->feedback, fb.x + 12 * S, fb.y + 4 * S, fb.w - 24 * S, fb.h - 8 * S,
                   10.5f, s->feedbackColor);
        }
        ui.button({w / 2 - 80 * S, h - 62 * S, 160 * S, 40 * S},
                  s->answered ? (s->idx + 1 < (int)s->questions.size() ? L"下一题 →" : L"查看结果")
                              : L"提交答案",
                  s->answered ? BtnStyle::Success : BtnStyle::Primary,
                  [s]() {
                      if (!s->answered) {
                          if (s->selected < 0) {
                              message_box(s->hwnd, L"提示", L"请先选择一个答案。");
                              return;
                          }
                          const Quiz& qq = s->questions[s->idx];
                          s->answered = true;
                          if (s->selected == qq.ans) {
                              ++s->correct;
                              s->feedback = L"回答正确！" + qq.why;
                              s->feedbackColor = theme().green;
                          } else {
                              s->feedback = util::format(L"回答错误。正确答案是 %c。%s", L'A' + qq.ans, qq.why.c_str());
                              s->feedbackColor = theme().danger;
                          }
                      } else if (s->idx + 1 < (int)s->questions.size()) {
                          ++s->idx; s->selected = -1; s->answered = false; s->feedback.clear();
                      } else {
                          finish_quiz(s);
                          return;
                      }
                      redraw(s);
                  }, L"▶", 11);
    }

    BitBlt(hdc, 0, 0, w, h, mem, 0, 0, SRCCOPY);
    SelectObject(mem, old);
    DeleteObject(bmp);
    DeleteDC(mem);
    ReleaseDC(hwnd, hdc);
}

LRESULT CALLBACK quiz_proc(HWND hwnd, UINT msg, WPARAM wp, LPARAM lp) {
    QuizState* s = get_state(hwnd);
    switch (msg) {
        case WM_CREATE: {
            HICON appIcon = (HICON)LoadImageW(GetModuleHandleW(nullptr), MAKEINTRESOURCEW(101),
                                             IMAGE_ICON, 0, 0, LR_DEFAULTSIZE | LR_SHARED);
            if (appIcon) {
                SendMessageW(hwnd, WM_SETICON, ICON_BIG, (LPARAM)appIcon);
                SendMessageW(hwnd, WM_SETICON, ICON_SMALL, (LPARAM)appIcon);
            }
            return 0;
        }
        case WM_PAINT: {
            PAINTSTRUCT ps;
            BeginPaint(hwnd, &ps);
            if (s) draw_quiz_window(s, hwnd);
            EndPaint(hwnd, &ps);
            return 0;
        }
        case WM_MOUSEMOVE: {
            if (!s) break;
            int x = LOWORD(lp), y = HIWORD(lp);
            int id = -1;
            for (auto& h : s->hots) if (h.r.hit(x, y)) { id = h.id; break; }
            if (id != s->hovered) {
                s->hovered = id;
                SetCursor(id > 0 ? LoadCursor(nullptr, IDC_HAND) : LoadCursor(nullptr, IDC_ARROW));
                redraw(s);
            }
            return 0;
        }
        case WM_LBUTTONDOWN: {
            if (!s) break;
            int x = LOWORD(lp), y = HIWORD(lp);
            for (auto& h : s->hots) if (h.r.hit(x, y)) { s->pressed = h.id; break; }
            return 0;
        }
        case WM_LBUTTONUP: {
            if (!s) break;
            int x = LOWORD(lp), y = HIWORD(lp);
            std::function<void()> action;
            for (auto& h : s->hots) {
                if (h.r.hit(x, y) && h.id == s->pressed) { action = h.action; break; }
            }
            s->pressed = -1;
            if (action) action();
            return 0;
        }
        case WM_KEYDOWN:
            if (wp == VK_ESCAPE) SendMessageW(hwnd, WM_CLOSE, 0, 0);
            return 0;
        case WM_CLOSE:
            if (s && s->parent) EnableWindow(s->parent, TRUE);
            DestroyWindow(hwnd);
            return 0;
        case WM_DESTROY:
            if (s) { delete s; SetWindowLongPtrW(hwnd, GWLP_USERDATA, 0); }
            return 0;
    }
    return DefWindowProcW(hwnd, msg, wp, lp);
}

}  // namespace

void show_quiz_dialog(HWND parent, const std::wstring& chapter) {
    static bool registered = false;
    if (!registered) {
        WNDCLASSW wc{};
        wc.lpfnWndProc = quiz_proc;
        wc.hInstance = GetModuleHandleW(nullptr);
        wc.lpszClassName = L"PythonHelperQuiz";
        wc.hbrBackground = (HBRUSH)GetStockObject(WHITE_BRUSH);
        wc.hCursor = LoadCursor(nullptr, IDC_ARROW);
        RegisterClassW(&wc);
        registered = true;
    }
    auto* app = reinterpret_cast<AppState*>(GetWindowLongPtrW(parent, GWLP_USERDATA));
    if (!app) return;
    auto* s = new QuizState();
    s->parent = parent;
    s->app = app;
    s->chapter = chapter;
    for (const auto& q : quizzes())
        if (chapter.empty() || q.chapter == chapter) s->questions.push_back(q);
    if (s->questions.empty()) { delete s; return; }

    int sc = std::max(1, (int)ui_scale());
    int w = 760 * sc, h = 580 * sc;
    RECT pr;
    GetWindowRect(parent, &pr);
    int x = pr.left + (pr.right - pr.left - w) / 2;
    int y = pr.top + (pr.bottom - pr.top - h) / 2;
    HWND hwnd = CreateWindowExW(WS_EX_DLGMODALFRAME, L"PythonHelperQuiz", L"随堂测验",
                                WS_POPUP | WS_CAPTION | WS_SYSMENU | WS_CLIPCHILDREN,
                                x, y, w, h, parent, nullptr, GetModuleHandleW(nullptr), nullptr);
    if (!hwnd) { delete s; return; }
    s->hwnd = hwnd;
    SetWindowLongPtrW(hwnd, GWLP_USERDATA, reinterpret_cast<LONG_PTR>(s));
    EnableWindow(parent, FALSE);
    ShowWindow(hwnd, SW_SHOW);
    SetForegroundWindow(hwnd);
}
