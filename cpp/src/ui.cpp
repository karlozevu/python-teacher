#include "ui.hpp"
#include "util.hpp"
#include <unordered_map>
#include <cmath>
#include <memory>

using T = Theme;

namespace {
Theme g_light{
    Color(255, 244, 247, 252), Color(255, 24, 33, 56), Color(255, 38, 74, 132),
    Color(255, 255, 255, 255), Color(255, 31, 41, 62), Color(255, 110, 119, 136),
    Color(255, 47, 111, 237), Color(255, 232, 240, 254), Color(255, 23, 168, 107),
    Color(255, 245, 158, 11), Color(255, 139, 92, 246), Color(255, 30, 36, 48),
    Color(255, 230, 233, 239), Color(255, 228, 232, 240), Color(255, 232, 240, 254),
    Color(255, 255, 247, 230), Color(255, 173, 104, 0), Color(12, 20, 40, 35),
    Color(255, 248, 250, 255), Color(18, 47, 111, 237), Color(255, 211, 51, 51),
    false
};
Theme g_dark{
    Color(255, 17, 22, 34), Color(255, 13, 18, 29), Color(255, 38, 74, 132),
    Color(255, 30, 38, 53), Color(255, 226, 232, 243), Color(255, 145, 155, 176),
    Color(255, 78, 140, 255), Color(255, 34, 56, 96), Color(255, 38, 196, 126),
    Color(255, 245, 170, 40), Color(255, 165, 130, 255), Color(255, 18, 23, 34),
    Color(255, 215, 222, 235), Color(255, 47, 57, 76), Color(255, 36, 52, 84),
    Color(255, 60, 49, 25), Color(255, 245, 190, 90), Color(12, 0, 0, 80),
    Color(255, 24, 31, 44), Color(22, 78, 140, 255), Color(255, 255, 90, 90),
    true
};

float g_scale = 1.0f;

// 字体缓存使用堆分配 + 原始指针：GDI+ 对象不能在 GdiplusShutdown() 之后
// 才由 C++ 静态析构函数销毁，否则进程退出时会段错误。
std::unordered_map<int, Font*>& font_cache() {
    static auto* cache = new std::unordered_map<int, Font*>();
    return *cache;
}
std::unordered_map<int, Font*>& code_fonts() {
    static auto* cache = new std::unordered_map<int, Font*>();
    return *cache;
}
FontFamily*& ui_family() {
    static FontFamily* f = nullptr;
    return f;
}
FontFamily*& symbol_family() {
    static FontFamily* f = nullptr;
    return f;
}
FontFamily*& code_family() {
    static FontFamily* f = nullptr;
    return f;
}

// 文本排版对象缓存：每帧绘制大量文本，避免反复构造 StringFormat
StringFormat* g_textFormats[6] = {};
StringFormat* text_format(int align, bool ellipsis) {
    int key = align * 2 + (ellipsis ? 1 : 0);
    if (key < 0 || key >= 6) key = 0;
    if (!g_textFormats[key]) {
        StringFormat* sf = new StringFormat();
        sf->SetAlignment(align == 1 ? StringAlignmentCenter : align == 2 ? StringAlignmentFar : StringAlignmentNear);
        sf->SetLineAlignment(StringAlignmentCenter);
        sf->SetFormatFlags(StringFormatFlagsNoClip);
        if (ellipsis) sf->SetTrimming(StringTrimmingEllipsisCharacter);
        g_textFormats[key] = sf;
    }
    return g_textFormats[key];
}

Font* get_font(float size, int style, bool symbol = false) {
    int key = (int)(size * 10) * 8 + style + (symbol ? 4 : 0);
    auto& cache = font_cache();
    auto it = cache.find(key);
    if (it != cache.end()) return it->second;
    FontFamily*& fam = symbol ? symbol_family() : ui_family();
    if (!fam) fam = new FontFamily(symbol ? L"Segoe UI Symbol" : L"Microsoft YaHei UI");
    Font* p = new Font(fam, size * g_scale, (FontStyle)style, UnitPixel);
    cache[key] = p;
    return p;
}
}  // namespace

void ui_shutdown() {
    for (auto& kv : font_cache()) delete kv.second;
    font_cache().clear();
    for (auto& kv : code_fonts()) delete kv.second;
    code_fonts().clear();
    delete ui_family();       ui_family() = nullptr;
    delete symbol_family();   symbol_family() = nullptr;
    delete code_family();     code_family() = nullptr;
    for (auto& sf : g_textFormats) { delete sf; sf = nullptr; }
}

Theme theme() { return g_light.dark ? g_dark : g_light; }
void set_dark_mode(bool dark) { g_light.dark = dark; }
float ui_scale() { return g_scale; }
void set_ui_scale(float scale) { g_scale = scale > 0.5f ? scale : 1.0f; }

void Canvas::rect(Color c, int x, int y, int rw, int rh) {
    if (rw <= 0 || rh <= 0) return;
    SolidBrush b(c);
    g->FillRectangle(&b, (REAL)x, (REAL)y, (REAL)rw, (REAL)rh);
}

void Canvas::round(int x, int y, int rw, int rh, int radius, Color fill, Color border, int bw) {
    if (rw <= 0 || rh <= 0) return;
    radius = std::min(radius, std::min(rw, rh) / 2);
    GraphicsPath path;
    path.AddArc((REAL)x, (REAL)y, (REAL)radius * 2, (REAL)radius * 2, 180, 90);
    path.AddArc((REAL)(x + rw - radius * 2), (REAL)y, (REAL)radius * 2, (REAL)radius * 2, 270, 90);
    path.AddArc((REAL)(x + rw - radius * 2), (REAL)(y + rh - radius * 2),
                (REAL)radius * 2, (REAL)radius * 2, 0, 90);
    path.AddArc((REAL)x, (REAL)(y + rh - radius * 2), (REAL)radius * 2, (REAL)radius * 2, 90, 90);
    path.CloseFigure();
    SolidBrush b(fill);
    g->FillPath(&b, &path);
    if (border.GetA() > 0) {
        Pen p(border, (REAL)bw);
        g->DrawPath(&p, &path);
    }
}

void Canvas::shadow(int x, int y, int rw, int rh, int radius) {
    round(x + 2, y + 4, rw, rh, radius, Color(14, 15, 25, 30));
    round(x + 1, y + 2, rw, rh, radius, Color(10, 15, 25, 24));
}

void Canvas::line(int x1, int y1, int x2, int y2, Color c, float width) {
    Pen p(c, width);
    g->DrawLine(&p, (REAL)x1, (REAL)y1, (REAL)x2, (REAL)y2);
}

void Canvas::text(const std::wstring& s, int x, int y, int rw, int rh, float size,
                  Color color, int style, int align, bool ellipsis) {
    if (s.empty() || rw <= 0 || rh <= 0) return;
    SolidBrush b(color);
    RectF rc((REAL)x, (REAL)y, (REAL)rw, (REAL)rh);
    g->DrawString(s.c_str(), (INT)s.size(), get_font(size, style), rc, text_format(align, ellipsis), &b);
}

int Canvas::textHeight(const std::wstring& s, int rw, float size, int style) {
    if (s.empty()) return 0;
    RectF rc(0, 0, (REAL)rw, 100000.0f);
    RectF out;
    g->MeasureString(s.c_str(), (INT)s.size(), get_font(size, style), rc, &out);
    return (int)std::ceil(out.Height) + 2;
}

void Canvas::pill(int x, int y, int rw, int rh, const std::wstring& label,
                  Color bg, Color fg, float size) {
    round(x, y, rw, rh, rh / 2, bg);
    text(label, x + 4, y, rw - 8, rh, size, fg, FontStyleBold, 1);
}

void Canvas::code(const std::wstring& s, int x, int y, int rw, int rh, float size, Color color) {
    if (s.empty()) return;
    FontFamily*& fam = code_family();
    if (!fam) fam = new FontFamily(L"Consolas");
    int key = (int)(size * 10);
    auto& fonts = code_fonts();
    auto it = fonts.find(key);
    if (it == fonts.end())
        it = fonts.emplace(key, new Font(fam, size * g_scale, FontStyleRegular, UnitPixel)).first;
    StringFormat sf;
    sf.SetFormatFlags(StringFormatFlagsNoClip);
    SolidBrush b(color);
    g->DrawString(s.c_str(), (INT)s.size(), it->second,
                  RectF((REAL)x, (REAL)y, (REAL)rw, (REAL)rh), &sf, &b);
}

void Ui::card(Box r, bool raised) {
    if (raised && !theme().dark) c.shadow(r.x, r.y, r.w, r.h, 12);
    c.round(r.x, r.y, r.w, r.h, 12, theme().card, theme().border, 1);
}

void Ui::section(int x, int y, int w, const std::wstring& title, float size) {
    text({x, y, w, (int)(26 * c.scale)}, title, size, theme().text, FontStyleBold);
    c.line(x, y + (int)(27 * c.scale), x + w, y + (int)(27 * c.scale), theme().border);
}

void Ui::progress(Box r, double pct, Color fill) {
    int h = r.h;
    c.round(r.x, r.y + (r.h - h) / 2, r.w, h, h / 2, theme().dark ? Color(255, 45, 55, 74) : Color(255, 232, 237, 245));
    int fw = (int)(r.w * std::max(0.0, std::min(1.0, pct)));
    if (fw > 1) c.round(r.x, r.y + (r.h - h) / 2, fw, h, h / 2, fill);
}

void Ui::button(Box r, const std::wstring& label, BtnStyle style,
                std::function<void()> fn, const std::wstring& icon, float size,
                const std::wstring& tip) {
    T t = theme();
    int id = next_id;
    hot(r, std::move(fn), tip);
    bool over = (hovered == id);
    bool press = (pressed == id);
    Color bg, fg, bd;
    switch (style) {
        case BtnStyle::Primary:   bg = t.accent; fg = Color(255, 255, 255, 255); bd = t.accent; break;
        case BtnStyle::Success:   bg = t.green; fg = Color(255, 255, 255, 255); bd = t.green; break;
        case BtnStyle::Danger:    bg = t.danger; fg = Color(255, 255, 255, 255); bd = t.danger; break;
        case BtnStyle::Secondary: bg = t.accentSoft; fg = t.accent; bd = t.accentSoft; break;
        case BtnStyle::Ghost:     bg = t.card; fg = t.text; bd = t.border; break;
        default:                  bg = t.side; fg = Color(255, 255, 255, 255); bd = t.side; break;
    }
    if (over) bg = blend(bg, Color(255, 255, 255, 255), t.dark ? 0.12f : 0.14f);
    if (press) bg = blend(bg, Color(255, 0, 0, 0), 0.12f);
    int sc = std::max(1, (int)c.scale);
    c.round(r.x, r.y, r.w, r.h, 8 * sc, bg, bd, 1);
    int tx = r.x + 10 * sc;
    if (!icon.empty()) {
        c.text(icon, tx, r.y, 22 * sc, r.h, size + 1, fg, 0, 1);
        tx += 22 * sc;
    }
    c.text(label, tx, r.y, r.w - (tx - r.x) - 8 * sc, r.h, size, fg, FontStyleBold, 1, true);
}

void draw_scrollbar(Canvas& c, int viewportH, int contentH, int scroll, bool hovering, bool dragging) {
    if (contentH <= viewportH) return;
    T t = theme();
    int sc = std::max(1, (int)c.scale);
    int barW = 5 * sc, top = 8 * sc;
    int x = c.w - 8 * sc;
    int trackH = viewportH - 16 * sc;
    int thumbH = std::max(30 * sc, trackH * viewportH / contentH);
    int maxScroll = contentH - viewportH;
    int y = top + (int)((trackH - thumbH) * scroll / (double)std::max(1, maxScroll));
    c.round(x, top, barW, trackH, barW / 2, t.dark ? Color(255, 35, 43, 58) : Color(255, 235, 239, 246));
    c.round(x, y, barW, thumbH, barW / 2, (hovering || dragging) ? t.accent : Color(120, 140, 160, 170));
}
