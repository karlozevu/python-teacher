#pragma once
#include <windows.h>
#include <gdiplus.h>
#include <functional>
#include <string>
#include <vector>

using namespace Gdiplus;

struct Theme {
    Color bg, side, sideActive, card, text, sub, accent, accentSoft;
    Color green, orange, purple, codeBg, codeFg, border, tag, tipBg, tipFg;
    Color shadow, editBg, hover, danger;
    bool dark = false;
};

Theme theme();
void set_dark_mode(bool dark);
float ui_scale();
void set_ui_scale(float scale);
// 必须在 GdiplusShutdown() 之前调用，释放缓存的 GDI+ 字体对象
void ui_shutdown();

struct Box {
    int x = 0, y = 0, w = 0, h = 0;
    bool hit(int px, int py) const {
        return px >= x && px < x + w && py >= y && py < y + h;
    }
    Box inset(int v) const { return {x + v, y + v, w - 2 * v, h - 2 * v}; }
};

struct Hot {
    Box r;
    std::function<void()> action;
    int id = 0;
    std::wstring tip;
};

enum class BtnStyle { Primary, Secondary, Ghost, Danger, Success, Dark };

class Canvas {
public:
    Graphics* g = nullptr;
    int w = 0, h = 0;
    float scale = 1.0f;

    void rect(Color c, int x, int y, int rw, int rh);
    void round(int x, int y, int rw, int rh, int radius, Color fill,
               Color border = Color(0, 0, 0, 0), int bw = 1);
    void shadow(int x, int y, int rw, int rh, int radius);
    void line(int x1, int y1, int x2, int y2, Color c, float width = 1.0f);
    void text(const std::wstring& s, int x, int y, int rw, int rh, float size,
              Color color, int style = 0, int align = 0, bool ellipsis = false);
    int textHeight(const std::wstring& s, int rw, float size, int style = 0);
    void pill(int x, int y, int rw, int rh, const std::wstring& label,
              Color bg, Color fg, float size = 9.0f);
    void code(const std::wstring& s, int x, int y, int rw, int rh, float size, Color color);
};

// 每帧构建的可交互绘制器
class Ui {
public:
    Canvas& c;
    std::vector<Hot>& hots;
    int scroll = 0;
    int hovered = -1;
    int pressed = -1;
    int next_id = 1;
    int base_y = 0;  // 页面滚动偏移（内容坐标 -> 屏幕坐标）

    Ui(Canvas& canvas, std::vector<Hot>& regions, int scrollY, int hoverId, int pressId)
        : c(canvas), hots(regions), scroll(scrollY), hovered(hoverId), pressed(pressId) {}

    void sync_scroll() { base_y = -scroll; }

    Box screen(Box r) const { return {r.x, r.y + base_y, r.w, r.h}; }

    void hot(Box r, std::function<void()> fn, const std::wstring& tip = L"") {
        hots.push_back({screen(r), std::move(fn), next_id++, tip});
    }
    int last_id() const { return hots.empty() ? -1 : hots.back().id; }

    void button(Box r, const std::wstring& label, BtnStyle style,
                std::function<void()> fn, const std::wstring& icon = L"",
                float size = 10.5f, const std::wstring& tip = L"");
    void card(Box r, bool raised = true);
    void section(int x, int y, int w, const std::wstring& title, float size = 12.0f);
    void progress(Box r, double pct, Color fill);
    void text(Box r, const std::wstring& s, float size, Color color,
              int style = 0, int align = 0, bool ellipsis = false) {
        c.text(s, r.x, r.y, r.w, r.h, size, color, style, align, ellipsis);
    }
};

// 滚动条（自绘，右侧 10px）
void draw_scrollbar(Canvas& c, int viewportH, int contentH, int scroll,
                    bool hovering, bool dragging);

// 颜色帮助
inline Color blend(Color a, Color b, float t) {
    auto A = a.GetValue(), B = b.GetValue();
    int ar = (A >> 16) & 255, ag = (A >> 8) & 255, ab = A & 255;
    int br = (B >> 16) & 255, bg = (B >> 8) & 255, bb = B & 255;
    int r = (int)(ar + (br - ar) * t), g = (int)(ag + (bg - ag) * t), bl = (int)(ab + (bb - ab) * t);
    int aa = (int)((A >> 24) + (((B >> 24) - (A >> 24)) * t));
    return Color(aa, r, g, bl);
}
