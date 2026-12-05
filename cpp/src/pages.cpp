#include "pages.hpp"
#include "data.hpp"
#include "util.hpp"
#include <algorithm>
#include <cmath>
#include <cstdint>
#include <functional>

using T = Theme;

int g_click_x = 0, g_click_y = 0;
HWND g_hSearchEdit = nullptr;
HWND g_hNoteEdit = nullptr;

namespace {

const wchar_t* nav_icons[] = { L"⌂", L"▤", L"▣", L"✓", L"▦", L"➤" };
const wchar_t* nav_names[] = { L"首页", L"课程学习", L"代码速查", L"随堂测验", L"打卡统计", L"快捷启动" };

struct Geo {
    int S, sideW, M, x, w, h;
};

Geo geo(const AppState& app, const Canvas& c) {
    int s = std::max(1, (int)c.scale);
    int side = (int)(212 * s);
    int m = (int)(28 * s);
    return { s, side, m, side + m,
             std::max(320, app.client_w - side - 2 * m), app.client_h };
}

void stat_card(Ui& ui, Box r, const std::wstring& label, const std::wstring& big,
               const std::wstring& sub, Color color, int s) {
    T t = theme();
    ui.card(r);
    ui.text({r.x + 16 * s, r.y + 8 * s, r.w - 32 * s, 22 * s}, label, 10, t.sub);
    ui.text({r.x + 14 * s, r.y + 30 * s, r.w - 28 * s, 48 * s}, big, 23, color, FontStyleBold);
    ui.text({r.x + 16 * s, r.y + r.h - 26 * s, r.w - 32 * s, 20 * s}, sub, 9, t.sub, 0, 0, true);
}

struct TreeRow {
    int type = 0;  // 0 stage, 1 chapter, 2 lesson
    int stage = -1, chapter = -1, lesson = 0;
    std::wstring text;
    bool done = false;
};

// 课程树内容只在进度/展开状态变化时重建，避免每帧重新生成 163 行文本
const std::vector<TreeRow>& build_tree(const AppState& app) {
    static std::vector<TreeRow> cache;
    static std::uint64_t lastSig = 0;
    std::uint64_t sig = 1469598103934665603ULL;
    auto mix = [&sig](std::uint64_t v) { sig ^= v; sig *= 1099511628211ULL; };
    for (int n : app.progress.completed) mix((std::uint64_t)(unsigned)n + 1);
    mix(0x1000);
    for (int n : app.expanded_stages) mix((std::uint64_t)(unsigned)n + 1);
    mix(0x2000);
    for (int n : app.expanded_chapters) mix((std::uint64_t)(unsigned)n + 1);
    if (!cache.empty() && sig == lastSig) return cache;
    lastSig = sig;

    std::vector<TreeRow> rows;
    int ci = 0;
    for (int si = 0; si < (int)stages().size(); ++si) {
        const auto& s = stages()[si];
        rows.push_back({ 0, si, -1, 0, s.name, false });
        if (!app.expanded_stages.count(si)) continue;
        for (int chi = 0; chi < (int)s.chapters.size(); ++chi, ++ci) {
            const auto& ch = s.chapters[chi];
            rows.push_back({ 1, si, ci, 0, ch.name, false });
            if (!app.expanded_chapters.count(ci)) continue;
            for (const auto& l : ch.lessons) {
                bool done = app.progress.completed.count(l.no) > 0;
                rows.push_back({ 2, si, ci, l.no,
                    util::format(L"%s%03d. %s", done ? L"✓ " : L"  ", l.no, l.title.c_str()), done });
            }
        }
    }
    cache = std::move(rows);
    return cache;
}

void draw_scrollbar_at(Canvas& c, int x, int y, int viewportH, int contentH,
                       int scroll, bool hover) {
    if (contentH <= viewportH) return;
    T t = theme();
    int sc = std::max(1, (int)c.scale);
    int barW = 5 * sc, top = 8 * sc;
    int trackH = viewportH - 16 * sc;
    int thumbH = std::max(28 * sc, trackH * viewportH / contentH);
    int maxScroll = std::max(1, contentH - viewportH);
    int ty = y + top + (int)((trackH - thumbH) * scroll / (double)maxScroll);
    c.round(x, y + top, barW, trackH, barW / 2, t.dark ? Color(255, 40, 48, 64) : Color(255, 235, 239, 246));
    c.round(x, ty, barW, thumbH, barW / 2, hover ? t.accent : Color(120, 140, 160, 160));
}

void draw_sidebar(Canvas& c, AppState& app, std::vector<Hot>& hots, HWND hwnd) {
    T t = theme();
    Geo g = geo(app, c);
    int s = g.S;
    c.rect(t.side, 0, 0, g.sideW, app.client_h);
    c.line(g.sideW, 0, g.sideW, app.client_h, t.dark ? Color(255, 40, 48, 66) : Color(255, 32, 43, 68));

    c.round(16 * s, 20 * s, 36 * s, 36 * s, 10 * s, t.accent);
    c.text(L"Py", 16 * s, 20 * s, 36 * s, 36 * s, 15, Color(255, 255, 255, 255), FontStyleBold, 1);
    c.text(L"Python 学习助手", 62 * s, 20 * s, g.sideW - 70 * s, 22 * s, 13,
           Color(255, 255, 255, 255), FontStyleBold);
    c.text(L"163 集 · 边学边练", 62 * s, 40 * s, g.sideW - 70 * s, 16 * s, 9,
           Color(255, 165, 180, 210));

    int ny = 82 * s;
    for (int i = 0; i < 6; ++i) {
        Box r{ 12 * s, ny, g.sideW - 24 * s, 42 * s };
        bool active = (int)app.page == i;
        if (active) c.round(r.x, r.y, r.w, r.h, 9 * s, t.sideActive);
        c.text(nav_icons[i], r.x + 12 * s, r.y, 22 * s, r.h, 13,
               active ? Color(255, 255, 255, 255) : Color(255, 150, 170, 205), 0, 1);
        c.text(nav_names[i], r.x + 38 * s, r.y, r.w - 48 * s, r.h, 11,
               Color(255, 255, 255, 255), active ? FontStyleBold : 0);
        hots.push_back({ r, [&app, i, hwnd]() {
            app.page = (Page)i; app.scroll = 0; app.tree_scroll = 0;
            page_switched(app);
            InvalidateRect(hwnd, nullptr, FALSE);
        }, 9000 + i, L"" });
        ny += 48 * s;
    }

    // 底部主题切换与署名
    Box themeBtn{ 16 * s, app.client_h - 74 * s, g.sideW - 32 * s, 32 * s };
    c.round(themeBtn.x, themeBtn.y, themeBtn.w, themeBtn.h, 8 * s,
            t.dark ? Color(255, 40, 52, 78) : Color(255, 36, 48, 78));
    c.text(app.progress.dark ? L"☀  切换浅色" : L"☾  切换深色",
           themeBtn.x, themeBtn.y, themeBtn.w, themeBtn.h, 10,
           Color(255, 220, 228, 245), 0, 1);
    hots.push_back({ themeBtn, [hwnd, &app]() {
        app.progress.dark = !app.progress.dark;
        set_dark_mode(app.progress.dark);
        save_progress(app.progress);
        InvalidateRect(hwnd, nullptr, FALSE);
    }, 9100, L"" });
    c.text(L"B站UP主 彭PER钛制作 · 开源共享",
           8 * s, app.client_h - 34 * s, g.sideW - 16 * s, 22 * s, 8,
           Color(255, 145, 165, 200), 0, 1);
}

void draw_home(Canvas& c, Ui& ui, AppState& app, HWND hwnd) {
    T t = theme();
    Geo g = geo(app, c);
    int s = g.S;
    int y = 26 * s;
    ui.text({g.x, y, g.w, 30 * s}, L"欢迎回来，今天也要坚持学 Python！", 20, t.text, FontStyleBold);
    y += 34 * s;
    ui.text({g.x, y, g.w, 20 * s},
            util::format(L"上次学到第 %d 集 · 累计学习 %d 分钟 · 把大目标拆成每天的一小步",
                         app.current_no, app.progress.study_seconds / 60), 10, t.sub);

    y += 32 * s;
    int cols = g.w < 720 * s ? 2 : 4;
    int gap = 12 * s;
    int cw = (g.w - gap * (cols - 1)) / cols;
    int cardH = 104 * s;
    int quizTotal = 0;
    for (const auto& kv : app.progress.quiz_best) quizTotal += kv.second.second;
    struct Stat { std::wstring l, b, sub; Color col; } stats[] = {
        { L"学习进度", util::format(L"%.1f%%", percent_done(app.progress)),
          util::format(L"已完成 %d/%d 集", done_count(app.progress), (int)lessons().size()), t.accent },
        { L"连续打卡", util::format(L"%d 天", streak_days(app.progress)),
          util::format(L"累计打卡 %d 天", (int)app.progress.checkin_dates.size()), t.green },
        { L"测验记录", util::format(L"%d 题", quizTotal), L"随堂测验已答题数", t.orange },
        { L"课程总集数", util::format(L"%d 集", (int)lessons().size()), L"三大阶段 · 由易到难", t.purple },
    };
    for (int i = 0; i < 4; ++i) {
        int row = i / cols, col = i % cols;
        Box r{ g.x + col * (cw + gap), y + row * (cardH + gap), cw, cardH };
        stat_card(ui, r, stats[i].l, stats[i].b, stats[i].sub, stats[i].col, s);
    }
    y += (4 / cols) * (cardH + gap) + 8 * s;

    // 继续学习
    Box box{ g.x, y, g.w, 158 * s };
    ui.card(box);
    ui.text({box.x + 20 * s, box.y + 16 * s, box.w - 40 * s, 18 * s}, L"继续上次学习", 10, t.sub);
    const Lesson& last = lessons()[std::max(0, app.current_no - 1)];
    ui.text({box.x + 20 * s, box.y + 38 * s, box.w - 40 * s, 32 * s},
            util::format(L"第 %d 集 · %s", app.current_no, last.title.c_str()), 16, t.text, FontStyleBold);
    ui.text({box.x + 20 * s, box.y + 76 * s, box.w - 40 * s, 20 * s},
            last.stage + L"  |  " + last.chapter, 10, t.sub);
    ui.button({box.x + 18 * s, box.y + 104 * s, 130 * s, 36 * s}, L"继续学习", BtnStyle::Primary,
              [&app, hwnd]() { app.page = Page::Course; page_switched(app); InvalidateRect(hwnd, nullptr, FALSE); }, L"▶");
    if (app.current_no < (int)lessons().size())
        ui.button({box.x + 156 * s, box.y + 104 * s, 100 * s, 36 * s}, L"下一课", BtnStyle::Secondary,
                  [&app, hwnd]() { app.current_no++; app.page = Page::Course; page_switched(app); InvalidateRect(hwnd, nullptr, FALSE); }, L"▸");
    y += box.h + 14 * s;

    // 各阶段进度
    int stageH = 62 * s + (int)stages().size() * 42 * s;
    Box box2{ g.x, y, g.w, stageH };
    ui.card(box2);
    ui.text({box2.x + 20 * s, box2.y + 14 * s, box2.w - 40 * s, 24 * s}, L"各阶段进度", 12, t.text, FontStyleBold);
    int sy = box2.y + 48 * s;
    for (const auto& st : stages()) {
        int total = 0, done = 0;
        for (const auto& ch : st.chapters) for (const auto& l : ch.lessons) {
            ++total; if (app.progress.completed.count(l.no)) ++done;
        }
        ui.text({box2.x + 20 * s, sy, 230 * s, 28 * s}, st.name, 10, t.text, 0, 0, true);
        ui.progress({box2.x + 260 * s, sy + 8 * s, box2.w - 400 * s, 12 * s},
                    total ? done / (double)total : 0, t.accent);
        ui.text({box2.x + box2.w - 132 * s, sy, 112 * s, 28 * s},
                util::format(L"%d/%d  %d%%", done, total, total ? done * 100 / total : 0),
                10, t.sub, 0, 2);
        sy += 42 * s;
    }
    app.measured_content_h = sy + 24 * s;
}

void draw_course(Canvas& c, Ui& ui, AppState& app, HWND hwnd) {
    T t = theme();
    Geo g = geo(app, c);
    int s = g.S;
    ui.text({g.x, 18 * s, 300 * s, 28 * s}, L"课程学习", 17, t.text, FontStyleBold);
    ui.text({g.x + 110 * s, 22 * s, 400 * s, 22 * s},
            util::format(L"已完成 %d/%d（%.1f%%）", done_count(app.progress), (int)lessons().size(), percent_done(app.progress)),
            10, t.sub);

    int searchW = 210 * s;
    app.search_x = g.x + g.w - searchW - 76 * s;
    app.search_y = 18 * s; app.search_w = searchW; app.search_h = 32 * s;
    ui.button({app.search_x + searchW + 8 * s, app.search_y, 68 * s, 32 * s}, L"查找", BtnStyle::Primary,
              [&app, hwnd]() { do_search(app, hwnd); });

    int top = 64 * s;
    int treeW = 320 * s;
    int bodyH = app.client_h - top - 20 * s;
    Box tree{ g.x, top, treeW, bodyH };
    Box detail{ g.x + treeW + 14 * s, top, g.w - treeW - 14 * s, bodyH };
    ui.card(tree, false);
    ui.card(detail, false);
    ui.text({tree.x + 14 * s, tree.y + 10 * s, tree.w - 40 * s, 24 * s}, L"课程目录", 11, t.text, FontStyleBold);

    const auto& rows = build_tree(app);
    int rowH = 28 * s;
    int listTop = tree.y + 40 * s;
    int listH = tree.h - 50 * s;
    int maxTreeScroll = std::max(0, (int)rows.size() * rowH - listH);
    app.tree_scroll = std::max(0, std::min(app.tree_scroll, maxTreeScroll));
    for (size_t i = 0; i < rows.size(); ++i) {
        int ry = listTop + (int)i * rowH - app.tree_scroll;
        if (ry < listTop - rowH || ry > listTop + listH) continue;
        const auto& row = rows[i];
        bool isCurrent = row.type == 2 && row.lesson == app.current_no;
        if (isCurrent) c.round(tree.x + 8 * s, ry, tree.w - 22 * s, rowH, 6 * s, t.accentSoft);
        int indent = row.type == 0 ? 12 : row.type == 1 ? 28 : 44;
        std::wstring arrow = L"";
        if (row.type == 0) arrow = app.expanded_stages.count(row.stage) ? L"▾ " : L"▸ ";
        if (row.type == 1) arrow = app.expanded_chapters.count(row.chapter) ? L"▾ " : L"▸ ";
        Color col = row.type == 2 ? (row.done ? t.green : t.text) : (row.type == 0 ? t.text : t.sub);
        c.text(arrow + row.text, tree.x + indent * s, ry, tree.w - (indent + 14) * s, rowH,
               row.type == 0 ? 10.5f : 10, col, row.type == 0 ? FontStyleBold : 0, 0, true);
    }
    draw_scrollbar_at(c, tree.x + tree.w - 9 * s, listTop, listH, (int)rows.size() * rowH,
                      app.tree_scroll, false);
    ui.hots.push_back({ {tree.x, listTop, tree.w - 12 * s, listH}, [&app, rows, listTop, rowH, hwnd]() {
        int idx = (g_click_y - listTop + app.tree_scroll) / rowH;
        if (idx < 0 || idx >= (int)rows.size()) return;
        auto& row = rows[idx];
        if (row.type == 0) {
            if (app.expanded_stages.count(row.stage)) app.expanded_stages.erase(row.stage);
            else app.expanded_stages.insert(row.stage);
        } else if (row.type == 1) {
            if (app.expanded_chapters.count(row.chapter)) app.expanded_chapters.erase(row.chapter);
            else app.expanded_chapters.insert(row.chapter);
        } else {
            save_current_note(app);
            app.current_no = row.lesson;
            app.progress.last_lesson = row.lesson;
            save_progress(app.progress);
            app.scroll = 0;
        }
        InvalidateRect(hwnd, nullptr, FALSE);
    }, 8000, L"" });

    // 详情（独立滚动）
    int ds = app.scroll;
    const Lesson& l = lessons()[app.current_no - 1];
    int dx = detail.x + 20 * s, dw = detail.w - 40 * s;
    c.round(detail.x, detail.y, detail.w, 66 * s, 10 * s,
            t.dark ? Color(255, 36, 44, 60) : Color(255, 247, 249, 253));
    c.text(util::format(L"第 %d 集 / 共 %d 集 · %s  %s", l.no, (int)lessons().size(), l.stage.c_str(), l.chapter.c_str()),
           dx, detail.y + 8 * s, dw, 18 * s, 9, t.sub);
    c.text(l.title, dx, detail.y + 26 * s, dw, 30 * s, 15, t.text, FontStyleBold, 0, true);

    int y = detail.y + 78 * s - ds;
    auto section_card = [&](const std::wstring& title, const std::wstring& body, int& yy, int minH) {
        int h = std::max(minH, c.textHeight(body, dw - 36 * s, 10.5f) + 56 * s);
        ui.card({dx, yy, dw, h});
        c.text(title, dx + 16 * s, yy + 10 * s, dw - 32 * s, 22 * s, 11, t.text, FontStyleBold);
        c.text(body, dx + 16 * s, yy + 34 * s, dw - 32 * s, h - 44 * s, 10.5f, t.text);
        yy += h + 10 * s;
    };
    section_card(L"讲解", l.explain, y, 90 * s);

    if (!l.code.empty()) {
        int lines = (int)std::count(l.code.begin(), l.code.end(), L'\n') + 1;
        int ch = std::max(80, lines * 17 * s + 66 * s);
        ui.card({dx, y, dw, ch}, false);
        c.round(dx, y, dw, 34 * s, 8 * s, t.codeBg);
        c.text(L"代码示例", dx + 12 * s, y, 200 * s, 34 * s, 10, Color(255, 160, 180, 215));
        ui.button({dx + dw - 198 * s, y + 4 * s, 90 * s, 26 * s}, L"复制", BtnStyle::Secondary,
                  [l, hwnd, &app]() { util::set_clipboard(l.code); toast(app, L"代码已复制到剪贴板"); InvalidateRect(hwnd, nullptr, FALSE); }, L"⧉", 9);
        ui.button({dx + dw - 98 * s, y + 4 * s, 90 * s, 26 * s}, L"用编辑器打开", BtnStyle::Secondary,
                  [l, &app, hwnd]() {
                      std::wstring path = create_lesson_file(l.no);
                      std::wstring used;
                      if (open_in_editor(app.progress, path, used)) toast(app, L"已用 " + used + L" 打开练习文件");
                      else toast(app, L"未检测到编辑器，请在“快捷启动”里指定路径", 4000);
                      InvalidateRect(hwnd, nullptr, FALSE);
                  }, L"➤", 9);
        c.round(dx, y + 34 * s, dw, ch - 34 * s, 8 * s, t.codeBg);
        c.code(l.code, dx + 12 * s, y + 42 * s, dw - 24 * s, ch - 46 * s, 9.5f, t.codeFg);
        y += ch + 10 * s;
    }

    if (!l.tips.empty()) {
        std::wstring tips;
        for (const auto& tip : l.tips) tips += L"•  " + tip + L"\n";
        int h = std::max(70 * s, c.textHeight(tips, dw - 36 * s, 10) + 48 * s);
        c.round(dx, y, dw, h, 10 * s, t.tipBg, t.dark ? Color(255, 90, 74, 36) : Color(255, 255, 214, 153));
        c.text(L"重点记忆", dx + 16 * s, y + 8 * s, dw - 32 * s, 22 * s, 11, t.tipFg, FontStyleBold);
        c.text(tips, dx + 16 * s, y + 32 * s, dw - 32 * s, h - 40 * s, 10, t.tipFg);
        y += h + 10 * s;
    }

    // 笔记
    int noteH = 116 * s;
    ui.card({dx, y, dw, noteH});
    c.text(L"我的学习笔记（自动保存）", dx + 16 * s, y + 8 * s, dw - 32 * s, 22 * s, 11, t.text, FontStyleBold);
    c.round(dx + 14 * s, y + 34 * s, dw - 28 * s, noteH - 46 * s, 7 * s, t.editBg, t.border);
    app.note_x = dx + 20 * s;
    app.note_y = y + 38 * s;
    app.note_w = dw - 40 * s;
    app.note_h = noteH - 54 * s;
    y += noteH + 16 * s;

    // 底部操作栏（固定在详情底部）
    int navY = detail.y + detail.h - 50 * s;
    ui.button({dx, navY, 92 * s, 36 * s}, L"上一课", BtnStyle::Secondary,
              [&app, hwnd]() {
                  if (app.current_no <= 1) return;
                  save_current_note(app);
                  app.current_no--; app.progress.last_lesson = app.current_no;
                  save_progress(app.progress); app.scroll = 0;
                  InvalidateRect(hwnd, nullptr, FALSE);
              }, L"◀", 10);
    bool done = app.progress.completed.count(app.current_no) > 0;
    ui.button({dx + 102 * s, navY, 180 * s, 36 * s},
              done ? L"已学完（点击取消）" : L"标记为已学完",
              done ? BtnStyle::Success : BtnStyle::Ghost,
              [&app, hwnd]() {
                  save_current_note(app);
                  int no = app.current_no;
                  if (app.progress.completed.count(no)) app.progress.completed.erase(no);
                  else {
                      app.progress.completed.insert(no);
                      app.progress.checkin_dates.insert(util::today());
                  }
                  save_progress(app.progress);
                  toast(app, app.progress.completed.count(no) ? L"太棒了，又完成一集！" : L"已取消完成标记");
                  InvalidateRect(hwnd, nullptr, FALSE);
              }, done ? L"✓" : L"○", 10);
    ui.button({dx + dw - 92 * s, navY, 92 * s, 36 * s}, L"下一课", BtnStyle::Primary,
              [&app, hwnd]() {
                  if (app.current_no >= (int)lessons().size()) return;
                  save_current_note(app);
                  app.current_no++; app.progress.last_lesson = app.current_no;
                  save_progress(app.progress); app.scroll = 0;
                  InvalidateRect(hwnd, nullptr, FALSE);
              }, L"▶", 10);

    int maxDetailScroll = std::max(0, y + ds - (detail.y + detail.h - 60 * s));
    app.scroll = std::max(0, std::min(app.scroll, maxDetailScroll));
    draw_scrollbar_at(c, detail.x + detail.w - 9 * s, detail.y + 8 * s,
                      detail.h - 16 * s, y + ds - detail.y + 60 * s, app.scroll, false);
    int maxGlobalScroll = maxDetailScroll;
    // 课程页的 app.scroll 同时用于详情滚动，绘制器无需再次偏移
    (void)maxGlobalScroll;
}

void draw_cheats(Canvas& c, Ui& ui, AppState& app, HWND hwnd) {
    T t = theme();
    Geo g = geo(app, c);
    int s = g.S;
    ui.text({g.x, 20 * s, g.w, 30 * s}, L"代码速查手册", 17, t.text, FontStyleBold);
    ui.text({g.x, 52 * s, g.w, 22 * s}, L"按知识点快速回顾语法，点击任意代码即可复制", 10, t.sub);

    int gap = 14 * s;
    int cols = g.w < 760 * s ? 1 : 2;
    int cw = (g.w - gap * (cols - 1)) / cols;
    // 两列高度不同，逐列累加
    std::vector<int> colY(cols, 88 * s);
    int i = 0;
    int hotId = 7000;
    for (const auto& cat : cheats()) {
        int col = i % cols;
        int h = 46 * s + (int)cat.items.size() * 32 * s;
        int cx = g.x + col * (cw + gap);
        int cy = colY[col];
        ui.card({cx, cy, cw, h});
        c.text(L"▸ " + cat.name, cx + 16 * s, cy + 10 * s, cw - 32 * s, 24 * s, 11, t.accent, FontStyleBold);
        int iy = cy + 40 * s;
        for (const auto& item : cat.items) {
            c.text(item.name, cx + 16 * s, iy, 80 * s, 26 * s, 9, t.sub, 0, 0, true);
            Box codeRect{ cx + 100 * s, iy + 2 * s, cw - 116 * s, 24 * s };
            c.round(codeRect.x, codeRect.y, codeRect.w, codeRect.h, 5 * s,
                    t.dark ? Color(255, 35, 45, 62) : Color(255, 241, 245, 250));
            c.text(item.code, codeRect.x + 8 * s, codeRect.y, codeRect.w - 12 * s, codeRect.h,
                   9, t.dark ? Color(255, 150, 195, 255) : Color(255, 15, 61, 122), 0, 0, true);
            ui.hots.push_back({ codeRect, [item, hwnd, &app]() {
                util::set_clipboard(item.code);
                toast(app, L"已复制：" + item.name);
                InvalidateRect(hwnd, nullptr, FALSE);
            }, hotId++, L"点击复制" });
            iy += 32 * s;
        }
        colY[col] += h + gap;
        ++i;
    }
    app.measured_content_h = *std::max_element(colY.begin(), colY.end()) + 16 * s;
}

void draw_quiz(Canvas& c, Ui& ui, AppState& app, HWND hwnd) {
    T t = theme();
    Geo g = geo(app, c);
    int s = g.S;
    ui.text({g.x, 20 * s, g.w, 30 * s}, L"随堂测验", 17, t.text, FontStyleBold);
    ui.text({g.x, 52 * s, g.w, 22 * s}, L"选择一个章节开始测验，答完立即显示解析并记录最佳成绩", 10, t.sub);

    std::vector<std::wstring> chapters;
    for (const auto& q : quizzes())
        if (std::find(chapters.begin(), chapters.end(), q.chapter) == chapters.end())
            chapters.push_back(q.chapter);

    int gap = 14 * s;
    int cols = g.w < 760 * s ? 1 : 2;
    int cw = (g.w - gap * (cols - 1)) / cols;
    int chH = 112 * s;
    int y = 92 * s;
    for (int i = 0; i < (int)chapters.size(); ++i) {
        int col = i % cols, row = i / cols;
        Box r{ g.x + col * (cw + gap), y + row * (chH + gap), cw, chH };
        ui.card(r);
        ui.text({r.x + 18 * s, r.y + 14 * s, r.w - 36 * s, 26 * s}, chapters[i], 12, t.text, FontStyleBold);
        int n = 0;
        for (const auto& q : quizzes()) if (q.chapter == chapters[i]) ++n;
        auto it = app.progress.quiz_best.find(chapters[i]);
        std::wstring best = it == app.progress.quiz_best.end()
            ? util::format(L"共 %d 题", n)
            : util::format(L"最佳 %d/%d", it->second.first, it->second.second);
        ui.text({r.x + 18 * s, r.y + 44 * s, r.w - 36 * s, 20 * s}, best, 10, t.sub);
        ui.button({r.x + 16 * s, r.y + 70 * s, 110 * s, 30 * s}, L"开始测验", BtnStyle::Primary,
                  [chapters, i, hwnd]() { show_quiz_dialog(hwnd, chapters[i]); }, L"▸", 10);
    }
    int rows = (chapters.size() + cols - 1) / cols;
    y += rows * (chH + gap) + 4 * s;
    Box all{ g.x, y, g.w, 116 * s };
    c.round(all.x, all.y, all.w, all.h, 12 * s,
            t.dark ? Color(255, 30, 54, 88) : Color(255, 238, 245, 255),
            t.dark ? Color(255, 45, 75, 120) : Color(255, 188, 212, 255));
    ui.text({all.x + 18 * s, all.y + 14 * s, all.w - 36 * s, 26 * s},
            util::format(L"综合测验（全部 %d 题）", (int)quizzes().size()), 12, t.text, FontStyleBold);
    ui.text({all.x + 18 * s, all.y + 44 * s, all.w - 36 * s, 20 * s}, L"覆盖全部章节，检验整体掌握程度", 10, t.sub);
    ui.button({all.x + 16 * s, all.y + 72 * s, 140 * s, 32 * s}, L"开始综合测验", BtnStyle::Success,
              [hwnd]() { show_quiz_dialog(hwnd, L""); }, L"▶", 10);
    app.measured_content_h = all.y + all.h + 30 * s;
}

void draw_stats(Canvas& c, Ui& ui, AppState& app, HWND hwnd) {
    T t = theme();
    Geo g = geo(app, c);
    int s = g.S;
    ui.text({g.x, 20 * s, g.w, 30 * s}, L"打卡与学习统计", 17, t.text, FontStyleBold);
    int y = 64 * s;
    int gap = 12 * s;
    int cols = g.w < 720 * s ? 2 : 4;
    int cw = (g.w - gap * (cols - 1)) / cols;
    int quizCount = 0;
    for (const auto& kv : app.progress.quiz_best) quizCount += kv.second.second;
    struct Stat { std::wstring l, b, sub; Color col; } stats[] = {
        { L"完成率", util::format(L"%.1f%%", percent_done(app.progress)),
          util::format(L"%d/%d 集", done_count(app.progress), (int)lessons().size()), t.accent },
        { L"连续学习", util::format(L"%d 天", streak_days(app.progress)), L"保持每天学习的节奏", t.green },
        { L"累计打卡", util::format(L"%d 天", (int)app.progress.checkin_dates.size()), L"从开始学习到现在", t.orange },
        { L"学习笔记", util::format(L"%d 篇", (int)app.progress.notes.size()), L"已记录笔记的课数", t.purple },
    };
    for (int i = 0; i < 4; ++i) {
        Box r{ g.x + (i % cols) * (cw + gap), y + (i / cols) * (112 * s + gap), cw, 112 * s };
        stat_card(ui, r, stats[i].l, stats[i].b, stats[i].sub, stats[i].col, s);
    }
    y += (4 / cols) * (112 * s + gap) + 12 * s;

    ui.button({g.x, y, 150 * s, 40 * s}, L"今日打卡", BtnStyle::Success,
              [&app, hwnd]() {
                  std::wstring today = util::today();
                  if (app.progress.checkin_dates.insert(today).second) {
                      save_progress(app.progress);
                      toast(app, util::format(L"打卡成功！连续学习 %d 天", streak_days(app.progress)));
                  } else toast(app, L"今天已经打过卡啦");
                  InvalidateRect(hwnd, nullptr, FALSE);
              }, L"✓", 11);
    y += 56 * s;

    Box recent{ g.x, y, g.w, 120 * s };
    ui.card(recent);
    ui.text({recent.x + 18 * s, recent.y + 12 * s, recent.w - 36 * s, 24 * s}, L"最近打卡日期", 11, t.text, FontStyleBold);
    std::vector<std::wstring> dates(app.progress.checkin_dates.begin(), app.progress.checkin_dates.end());
    std::sort(dates.rbegin(), dates.rend());
    std::wstring txt;
    for (size_t i = 0; i < dates.size() && i < 24; ++i) txt += dates[i] + L"  ";
    if (txt.empty()) txt = L"还没有打卡记录，点击上方按钮开始吧！";
    c.text(txt, recent.x + 18 * s, recent.y + 42 * s, recent.w - 36 * s, 60 * s, 10, t.text);
    y += recent.h + 14 * s;

    Box stageBox{ g.x, y, g.w, 66 * s + (int)stages().size() * 34 * s };
    ui.card(stageBox);
    ui.text({stageBox.x + 18 * s, stageBox.y + 10 * s, stageBox.w - 36 * s, 24 * s}, L"阶段进度", 11, t.text, FontStyleBold);
    int sy = stageBox.y + 42 * s;
    for (const auto& st : stages()) {
        int total = 0, done = 0;
        for (const auto& ch : st.chapters) for (const auto& l : ch.lessons) {
            ++total; if (app.progress.completed.count(l.no)) ++done;
        }
        ui.text({stageBox.x + 18 * s, sy, 220 * s, 26 * s}, st.name, 10, t.text, 0, 0, true);
        ui.progress({stageBox.x + 250 * s, sy + 7 * s, stageBox.w - 390 * s, 12 * s},
                    total ? done / (double)total : 0, t.green);
        ui.text({stageBox.x + stageBox.w - 130 * s, sy, 110 * s, 26 * s},
                util::format(L"%d/%d  %d%%", done, total, total ? done * 100 / total : 0), 10, t.sub, 0, 2);
        sy += 34 * s;
    }
    y += stageBox.h + 14 * s;

    ui.button({g.x, y, 140 * s, 34 * s}, L"导出进度备份", BtnStyle::Secondary,
              [&app, hwnd]() {
                  std::wstring path;
                  if (pick_file(hwnd, L"导出进度备份", L"JSON 文件|*.json||", path, true, L"Python学习进度备份.json")) {
                      // 直接复制当前 progress.json，保证字段完全一致；先写 {} 再复制会破坏已有备份
                      if (CopyFileW(app.progress.file.c_str(), path.c_str(), FALSE))
                          toast(app, L"进度已备份");
                      else
                          toast(app, L"备份失败，请检查目标路径是否可写", 4000);
                  }
              }, L"⤓", 10);
    ui.button({g.x + 150 * s, y, 130 * s, 34 * s}, L"恢复进度", BtnStyle::Secondary,
              [&app, hwnd]() {
                  std::wstring path;
                  if (!pick_file(hwnd, L"选择进度备份", L"JSON 文件|*.json||", path, false)) return;
                  if (MessageBoxW(hwnd, L"恢复备份会覆盖当前进度，确定继续吗？", L"确认恢复", MB_YESNO | MB_ICONQUESTION) == IDYES) {
                      if (CopyFileW(path.c_str(), app.progress.file.c_str(), FALSE)) {
                          std::wstring dummy;
                          app.progress = load_progress(dummy);
                          record_visit(app.progress);
                          set_dark_mode(app.progress.dark);
                          app.tree_initialized = false;
                          toast(app, L"进度已恢复");
                      } else {
                          toast(app, L"恢复失败，请检查备份文件是否可读", 4000);
                      }
                      InvalidateRect(hwnd, nullptr, FALSE);
                  }
              }, L"⤒", 10);
    ui.button({g.x + 290 * s, y, 130 * s, 34 * s}, L"重置全部进度", BtnStyle::Danger,
              [&app, hwnd]() {
                  if (MessageBoxW(hwnd, L"确定清空所有学习进度、笔记和打卡记录吗？此操作不可恢复。",
                                  L"确认重置", MB_YESNO | MB_ICONWARNING) == IDYES) {
                      app.progress = Progress{};
                      app.progress.file = default_progress_path();
                      app.current_no = 1;
                      record_visit(app.progress);
                      save_progress(app.progress);
                      toast(app, L"进度已重置");
                      InvalidateRect(hwnd, nullptr, FALSE);
                  }
              }, L"↺", 10);
    y += 46 * s;
    c.text(L"进度文件：" + app.progress.file, g.x + 4 * s, y, g.w, 20 * s, 8, t.sub, 0, 0, true);
    c.text(L"累计学习时长：" + std::to_wstring(app.progress.study_seconds / 60) + L" 分钟",
           g.x + 4 * s, y + 22 * s, g.w, 20 * s, 8, t.sub);
    app.measured_content_h = y + 52 * s;
}

void draw_launch(Canvas& c, Ui& ui, AppState& app, HWND hwnd) {
    T t = theme();
    Geo g = geo(app, c);
    int s = g.S;
    ui.text({g.x, 18 * s, g.w, 30 * s}, L"快捷启动 · 边学边练", 17, t.text, FontStyleBold);
    ui.text({g.x, 50 * s, g.w, 22 * s}, L"自动识别 PyCharm、VS Code、Cursor、Spyder；一键生成练习文件并用编辑器打开", 10, t.sub);

    int y = 86 * s;
    ui.section(g.x, y, g.w, L"① 本课练习（推荐）", 12);
    y += 38 * s;
    Box box{ g.x, y, g.w, 150 * s };
    c.round(box.x, box.y, box.w, box.h, 12 * s,
            t.dark ? Color(255, 30, 54, 88) : Color(255, 238, 245, 255),
            t.dark ? Color(255, 45, 75, 120) : Color(255, 188, 212, 255));
    const Lesson& l = lessons()[app.current_no - 1];
    ui.text({box.x + 18 * s, box.y + 12 * s, box.w - 36 * s, 26 * s},
            util::format(L"当前第 %d 集：%s", app.current_no, l.title.c_str()), 12, t.text, FontStyleBold, 0, true);
    c.text(L"会在 Python练习 文件夹生成 .py 文件，并自动用已安装的编辑器打开，直接就能运行。",
           box.x + 18 * s, box.y + 44 * s, box.w - 36 * s, 24 * s, 10, t.text);
    ui.button({box.x + 16 * s, box.y + 84 * s, 200 * s, 40 * s}, L"用编辑器打开本集代码", BtnStyle::Primary,
              [&app, hwnd]() {
                  std::wstring path = create_lesson_file(app.current_no);
                  std::wstring used;
                  if (open_in_editor(app.progress, path, used)) {
                      toast(app, L"已生成练习文件并用 " + used + L" 打开");
                  } else {
                      if (MessageBoxW(hwnd, L"没有检测到编辑器。是否现在指定 PyCharm 的路径？",
                                      L"未找到编辑器", MB_YESNO | MB_ICONQUESTION) == IDYES) {
                          std::wstring exe;
                          if (pick_file(hwnd, L"选择 PyCharm 可执行文件", L"可执行文件|*.exe||", exe, false)) {
                              app.progress.tool_paths[L"pycharm"] = exe;
                              save_progress(app.progress);
                              app.tools_scanned = false;
                              toast(app, L"路径已记住，请再次点击打开");
                          }
                      }
                  }
                  InvalidateRect(hwnd, nullptr, FALSE);
              }, L"➤", 10);
    ui.button({box.x + 226 * s, box.y + 84 * s, 160 * s, 40 * s}, L"打开练习文件夹", BtnStyle::Ghost,
              [&app, hwnd]() {
                  std::wstring dir = util::join_path(util::app_dir(), L"Python练习");
                  util::make_dir(dir);
                  open_folder(dir);
              }, L"▤", 10);
    y += box.h + 16 * s;

    ui.section(g.x, y, g.w, L"② 开发工具（自动检测，路径只需设置一次）", 12);
    y += 38 * s;
    if (!app.tools_scanned) { app.tools = detect_tools(app.progress); app.tools_scanned = true; }
    int gap = 14 * s;
    int cols = g.w < 760 * s ? 1 : 2;
    int cw = (g.w - gap * (cols - 1)) / cols;
    int ideH = 138 * s;
    for (int i = 0; i < (int)app.tools.size(); ++i) {
        const auto& tool = app.tools[i];
        int col = i % cols, row = i / cols;
        Box r{ g.x + col * (cw + gap), y + row * (ideH + gap), cw, ideH };
        ui.card(r);
        c.round(r.x + 14 * s, r.y + 14 * s, 34 * s, 34 * s, 8 * s, tool.detected ? t.accent : t.border);
        c.text(tool.icon, r.x + 14 * s, r.y + 14 * s, 34 * s, 34 * s, 13,
               Color(255, 255, 255, 255), FontStyleBold, 1);
        ui.text({r.x + 58 * s, r.y + 14 * s, r.w - 74 * s, 24 * s}, tool.name, 12, t.text, FontStyleBold);
        ui.text({r.x + 58 * s, r.y + 38 * s, r.w - 74 * s, 20 * s},
                tool.detected ? L"✓ 已检测到" : L"○ 未检测到", 9, tool.detected ? t.green : t.sub, FontStyleBold);
        std::wstring pathText = tool.detected ? tool.path : tool.desc;
        c.text(pathText, r.x + 16 * s, r.y + 58 * s, r.w - 32 * s, 28 * s, 9, t.sub, 0, 0, true);
        if (tool.detected)
            ui.button({r.x + 14 * s, r.y + 94 * s, 90 * s, 30 * s}, L"启动", BtnStyle::Primary,
                      [tool, hwnd]() { if (!launch_tool(tool)) message_box(hwnd, L"启动失败", L"未能启动 " + tool.name); }, L"▶", 9);
        ui.button({r.x + (tool.detected ? 112 * s : 14 * s), r.y + 94 * s, 100 * s, 30 * s},
                  tool.detected ? L"更换路径" : L"指定路径", BtnStyle::Secondary,
                  [&app, tool, hwnd]() {
                      std::wstring exe;
                      if (pick_file(hwnd, L"选择 " + tool.name + L" 的可执行文件（" + tool.exe + L"）",
                                    L"可执行文件|*.exe||", exe, false)) {
                          app.progress.tool_paths[tool.key] = exe;
                          save_progress(app.progress);
                          app.tools_scanned = false;
                          toast(app, L"已记住 " + tool.name + L" 的路径");
                          InvalidateRect(hwnd, nullptr, FALSE);
                      }
                  }, L"⋯", 9);
    }
    int ideRows = (app.tools.size() + cols - 1) / cols;
    y += ideRows * (ideH + gap) + 6 * s;

    ui.section(g.x, y, g.w, L"③ 命令行工具", 12);
    y += 38 * s;
    bool hasPy = !python_launcher().empty();
    struct CmdTool { std::wstring icon, name, desc; std::function<void()> fn; };
    std::vector<CmdTool> cmds = {
        { L"Py", L"Python 交互环境", L"在新命令行进入 >>>，立刻试验代码", [hwnd]() {
            if (!python_command(L"", L"Python交互环境")) message_box(hwnd, L"无法打开", L"没有找到系统 PATH 中的 Python。"); } },
        { L"ID", L"IDLE（Python 自带）", L"Python 安装后自带的简单编辑器", [hwnd]() {
            if (!python_command(L"-m idlelib", L"IDLE")) message_box(hwnd, L"无法打开", L"没有找到可用的 Python。"); } },
        { L"NB", L"Jupyter Notebook", L"浏览器里的交互式笔记本", [hwnd]() {
            if (!python_command(L"-m notebook", L"Jupyter")) message_box(hwnd, L"无法打开", L"未找到 Python 或未安装 notebook 模块。"); } },
    };
    int cmdW = (g.w - gap * (cols - 1)) / cols;
    for (int i = 0; i < (int)cmds.size(); ++i) {
        int col = i % cols, row = i / cols;
        Box r{ g.x + col * (cmdW + gap), y + row * (100 * s + gap), cmdW, 100 * s };
        ui.card(r);
        c.round(r.x + 14 * s, r.y + 14 * s, 32 * s, 32 * s, 8 * s, hasPy ? t.green : t.border);
        c.text(cmds[i].icon, r.x + 14 * s, r.y + 14 * s, 32 * s, 32 * s, 10,
               Color(255, 255, 255, 255), FontStyleBold, 1);
        ui.text({r.x + 56 * s, r.y + 12 * s, r.w - 70 * s, 22 * s}, cmds[i].name, 11, t.text, FontStyleBold);
        c.text(cmds[i].desc, r.x + 14 * s, r.y + 46 * s, r.w - 28 * s, 18 * s, 9, t.sub, 0, 0, true);
        ui.button({r.x + 14 * s, r.y + 68 * s, 84 * s, 26 * s}, L"打开", BtnStyle::Secondary,
                  cmds[i].fn, L"▶", 9);
    }
    y += ((cmds.size() + cols - 1) / cols) * (100 * s + gap) + 10 * s;

    ui.section(g.x, y, g.w, L"④ 原课程视频", 12);
    y += 38 * s;
    Box v{ g.x, y, g.w, 104 * s };
    ui.card(v);
    ui.text({v.x + 18 * s, v.y + 12 * s, v.w - 36 * s, 24 * s}, L"打开 B 站课程视频（163 集）", 11, t.text, FontStyleBold);
    c.text(meta_title() + L" · " + meta_author() + L" · " + meta_url(),
           v.x + 18 * s, v.y + 38 * s, v.w - 36 * s, 22 * s, 9, t.sub, 0, 0, true);
    ui.button({v.x + 16 * s, v.y + 64 * s, 110 * s, 30 * s}, L"打开视频", BtnStyle::Success,
              []() { open_url(meta_url()); }, L"▶", 9);
    y += v.h + 16 * s;

    Box tip{ g.x, y, g.w, 132 * s };
    c.round(tip.x, tip.y, tip.w, tip.h, 12 * s,
            t.dark ? Color(255, 58, 48, 28) : Color(255, 255, 251, 230),
            t.dark ? Color(255, 90, 74, 36) : Color(255, 255, 229, 143));
    ui.text({tip.x + 18 * s, tip.y + 10 * s, tip.w - 36 * s, 24 * s}, L"推荐学习方法", 11, t.tipFg, FontStyleBold);
    const wchar_t* lines[] = {
        L"1. 在“课程学习”看一集讲解，点“用编辑器打开本集代码”生成 .py 文件；",
        L"2. 在编辑器里亲手敲一遍、运行一遍，别只看不练；",
        L"3. 完成随堂测验检验理解，再回到目录点“标记已学完”；",
        L"4. 每天坚持打卡；进度、笔记、工具路径都会自动记住。"
    };
    for (int i = 0; i < 4; ++i)
        c.text(lines[i], tip.x + 18 * s, tip.y + 36 * s + i * 22 * s, tip.w - 36 * s, 20 * s, 9.5f, t.tipFg);
    app.measured_content_h = tip.y + tip.h + 30 * s;
}

}  // namespace

void draw_page(Canvas& c, AppState& app, std::vector<Hot>& hots, HWND hwnd) {
    if (app.page == Page::Course) app.scroll = std::max(0, app.scroll);
    else if (app.page == Page::Home) app.scroll = 0;
    Ui ui(c, hots, app.page == Page::Course ? 0 : app.scroll,
          app.hovered, app.pressed);
    ui.sync_scroll();
    Geo g = geo(app, c);
    c.rect(theme().bg, 0, 0, app.client_w, app.client_h);
    switch (app.page) {
        case Page::Home: draw_home(c, ui, app, hwnd); break;
        case Page::Course: draw_course(c, ui, app, hwnd); break;
        case Page::Cheats: draw_cheats(c, ui, app, hwnd); break;
        case Page::Quiz: draw_quiz(c, ui, app, hwnd); break;
        case Page::Stats: draw_stats(c, ui, app, hwnd); break;
        case Page::Launch: draw_launch(c, ui, app, hwnd); break;
    }
    if (app.page != Page::Course) {
        int maxScroll = std::max(0, app.measured_content_h - app.client_h + 24);
        app.scroll = std::max(0, std::min(app.scroll, maxScroll));
    }
    // 侧边栏在内容之上绘制，使用设备坐标
    c.g->ResetTransform();
    c.g->ResetClip();
    draw_sidebar(c, app, hots, hwnd);

    // Toast
    if (!app.toast.empty() && GetTickCount() < (DWORD)app.toast_deadline) {
        int tw = 300 * c.scale, th = 42 * c.scale;
        int tx = app.client_w / 2 - tw / 2;
        int ty = app.client_h - th - 26 * c.scale;
        c.round(tx, ty, tw, th, 10 * c.scale, Color(235, 28, 36, 52));
        c.text(app.toast, tx + 12, ty, tw - 24, th, 10.5f, Color(255, 255, 255, 255), 0, 1, true);
    }
}

int page_content_height(const AppState& app) {
    // 粗略内容高度，用于滚动条；精确值在各页绘制时给出
    switch (app.page) {
        case Page::Home: return app.client_h + 40;
        case Page::Course: return app.client_h;
        case Page::Cheats: return 1500;
        case Page::Quiz: return 1000;
        case Page::Stats: return 950;
        case Page::Launch: return 1400;
    }
    return app.client_h;
}

void page_switched(AppState& app) {
    app.hovered = -1;
    app.pressed = -1;
    app.scroll = 0;
    if (app.current_no < 1 || app.current_no > (int)lessons().size())
        app.current_no = 1;
    if (app.tree_initialized) return;
    app.tree_initialized = true;
    for (int i = 0; i < (int)stages().size(); ++i) app.expanded_stages.insert(i);
    int ci = 0;
    for (const auto& s : stages())
        for (int i = 0; i < (int)s.chapters.size(); ++i, ++ci)
            app.expanded_chapters.insert(ci);
}

void do_search(AppState& app, HWND hwnd) {
    std::wstring kw = app.search_text;
    if (kw.empty()) return;
    for (const auto& l : lessons()) {
        if (util::contains_i(l.title, kw) || util::contains_i(l.explain, kw) || util::contains_i(l.code, kw)) {
            save_current_note(app);
            app.current_no = l.no;
            app.progress.last_lesson = l.no;
            save_progress(app.progress);
            app.scroll = 0;
            toast(app, util::format(L"已跳转到第 %d 集：%s", l.no, l.title.c_str()), 3500);
            InvalidateRect(hwnd, nullptr, FALSE);
            return;
        }
    }
    toast(app, util::format(L"没有找到包含“%s”的内容", kw.c_str()), 3200);
    InvalidateRect(hwnd, nullptr, FALSE);
}

void save_current_note(AppState& app) {
    if (!g_hNoteEdit || !IsWindow(g_hNoteEdit)) return;
    wchar_t buf[32768]{};
    GetWindowTextW(g_hNoteEdit, buf, 32768);
    std::wstring note = util::trim(buf);
    std::wstring key = std::to_wstring(app.current_no);
    if (note.empty()) app.progress.notes.erase(key);
    else app.progress.notes[key] = note;
    save_progress(app.progress);
}

void update_edit_positions(const AppState& app) {
    bool showSearch = app.page == Page::Course;
    if (g_hSearchEdit) {
        ShowWindow(g_hSearchEdit, showSearch ? SW_SHOW : SW_HIDE);
        if (showSearch && app.search_w > 0)
            SetWindowPos(g_hSearchEdit, nullptr, app.search_x, app.search_y,
                         app.search_w, app.search_h, SWP_NOZORDER);
    }
    bool showNote = app.page == Page::Course && app.note_w > 0 &&
                    app.note_y > (int)(100 * ui_scale()) &&
                    app.note_y < app.client_h - (int)(80 * ui_scale());
    if (g_hNoteEdit) {
        ShowWindow(g_hNoteEdit, showNote ? SW_SHOW : SW_HIDE);
        if (showNote)
            SetWindowPos(g_hNoteEdit, nullptr, app.note_x, app.note_y,
                         app.note_w, app.note_h, SWP_NOZORDER);
    }
}
