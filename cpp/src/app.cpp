#include "app.hpp"
#include "data.hpp"
#include "util.hpp"
#include "../vendor/json.hpp"
#include <algorithm>
#include <chrono>
#include <fstream>

using json = nlohmann::json;

namespace {

std::vector<std::wstring> json_array_to_strings(const json& j) {
    std::vector<std::wstring> out;
    if (!j.is_array()) return out;
    for (const auto& e : j)
        if (e.is_string()) out.push_back(util::utf8_to_wide(e.get<std::string>()));
    return out;
}

json strings_to_json(const std::set<std::wstring>& s) {
    json j = json::array();
    for (const auto& v : s) j.push_back(util::wide_to_utf8(v));
    return j;
}

std::wstring pick_writable_progress_path() {
    std::wstring primary = util::join_path(util::app_dir(), L"progress.json");
    HANDLE h = CreateFileW(primary.c_str(), GENERIC_WRITE,
                           FILE_SHARE_READ | FILE_SHARE_WRITE, nullptr,
                           OPEN_ALWAYS, FILE_ATTRIBUTE_NORMAL, nullptr);
    if (h != INVALID_HANDLE_VALUE) { CloseHandle(h); return primary; }
    std::wstring folder = util::join_path(util::env(L"USERPROFILE"), L".python_learning_helper");
    util::make_dir(folder);
    return util::join_path(folder, L"progress.json");
}

std::vector<std::wstring> conda_roots() {
    std::vector<std::wstring> v;
    std::wstring pf = util::env(L"ProgramFiles"), pf86 = util::env(L"ProgramFiles(x86)");
    std::wstring la = util::env(L"LOCALAPPDATA"), up = util::env(L"USERPROFILE");
    std::wstring pd = util::env(L"ProgramData");
    if (pf.empty()) pf = L"C:\\Program Files";
    if (pf86.empty()) pf86 = L"C:\\Program Files (x86)";
    if (pd.empty()) pd = L"C:\\ProgramData";
    for (auto root : {pf, pf86, la, up, pd}) {
        if (root.empty()) continue;
        v.push_back(util::join_path(root, L"Anaconda3"));
        v.push_back(util::join_path(root, L"Miniconda3"));
        v.push_back(util::join_path(root, L"anaconda3"));
        v.push_back(util::join_path(root, L"miniconda3"));
    }
    return v;
}

std::vector<std::wstring> search_candidates(const std::vector<std::wstring>& dirs,
                                            const std::wstring& exe, int depth) {
    std::vector<std::wstring> found;
    for (const auto& d : dirs) {
        if (d.empty() || !util::dir_exists(d)) continue;
        std::vector<std::wstring> hits;
        util::find_files(d, exe, depth, hits);
        for (auto& h : hits) found.push_back(h);
        if (found.size() > 24) break;
    }
    // 按最后修改时间排序，优先较新版本
    std::sort(found.begin(), found.end(), [](const std::wstring& a, const std::wstring& b) {
        WIN32_FILE_ATTRIBUTE_DATA fa{}, fb{};
        GetFileAttributesExW(a.c_str(), GetFileExInfoStandard, &fa);
        GetFileAttributesExW(b.c_str(), GetFileExInfoStandard, &fb);
        ULARGE_INTEGER x{ fa.ftLastWriteTime.dwLowDateTime, fa.ftLastWriteTime.dwHighDateTime };
        ULARGE_INTEGER y{ fb.ftLastWriteTime.dwLowDateTime, fb.ftLastWriteTime.dwHighDateTime };
        return x.QuadPart > y.QuadPart;
    });
    return found;
}

std::wstring workspace_dir() {
    std::wstring d = util::join_path(util::app_dir(), L"Python练习");
    if (util::make_dir(d)) return d;
    d = util::join_path(util::env(L"USERPROFILE"), L"Python练习");
    util::make_dir(d);
    return d;
}

}  // namespace

std::wstring default_progress_path() {
    return pick_writable_progress_path();
}

Progress load_progress(std::wstring& used_path) {
    Progress p;
    used_path = pick_writable_progress_path();
    p.file = used_path;
    p.first_open = util::today();
    std::string raw = util::read_file(used_path);
    if (raw.empty()) return p;
    try {
        json j = json::parse(raw);
        if (j.is_array()) {
            for (const auto& n : j) if (n.is_number_integer()) p.completed.insert(n.get<int>());
            return p;
        }
        if (!j.is_object()) throw std::runtime_error("bad root");
        if (j.contains("completed") && j["completed"].is_array())
            for (const auto& n : j["completed"]) if (n.is_number_integer()) p.completed.insert(n.get<int>());
        if (j.contains("last_lesson") && j["last_lesson"].is_number_integer())
            p.last_lesson = j["last_lesson"].get<int>();
        if (j.contains("notes") && j["notes"].is_object())
            for (auto it = j["notes"].begin(); it != j["notes"].end(); ++it)
                if (it.value().is_string()) p.notes[util::utf8_to_wide(it.key())] = util::utf8_to_wide(it.value().get<std::string>());
        if (j.contains("checkin_dates")) {
            for (auto& s : json_array_to_strings(j["checkin_dates"])) p.checkin_dates.insert(s);
        }
        if (j.contains("quiz_best") && j["quiz_best"].is_object()) {
            for (auto it = j["quiz_best"].begin(); it != j["quiz_best"].end(); ++it) {
                if (!it.value().is_object()) continue;
                int c = it.value().value("correct", 0), t = it.value().value("total", 0);
                p.quiz_best[util::utf8_to_wide(it.key())] = { c, t };
            }
        }
        if (j.contains("tool_paths") && j["tool_paths"].is_object()) {
            for (auto it = j["tool_paths"].begin(); it != j["tool_paths"].end(); ++it)
                if (it.value().is_string()) p.tool_paths[util::utf8_to_wide(it.key())] = util::utf8_to_wide(it.value().get<std::string>());
        }
        if (j.contains("first_open") && j["first_open"].is_string())
            p.first_open = util::utf8_to_wide(j["first_open"].get<std::string>());
        if (j.contains("last_visit") && j["last_visit"].is_string())
            p.last_visit = util::utf8_to_wide(j["last_visit"].get<std::string>());
        if (j.contains("study_seconds") && j["study_seconds"].is_number_integer())
            p.study_seconds = j["study_seconds"].get<int>();
        if (j.contains("theme") && j["theme"].is_string())
            p.dark = j["theme"].get<std::string>() == "dark";
    } catch (...) {
        // 文件损坏：备份后重新生成，绝不 silently 丢数据
        std::wstring backup = used_path + L".broken";
        CopyFileW(used_path.c_str(), backup.c_str(), FALSE);
        p = Progress{};
        p.file = used_path;
        p.first_open = util::today();
    }
    return p;
}

bool save_progress(const Progress& p) {
    json j;
    j["completed"] = json::array();
    for (int n : p.completed) j["completed"].push_back(n);
    j["last_lesson"] = p.last_lesson;
    j["notes"] = json::object();
    for (const auto& kv : p.notes) j["notes"][util::wide_to_utf8(kv.first)] = util::wide_to_utf8(kv.second);
    j["checkin_dates"] = strings_to_json(p.checkin_dates);
    j["quiz_best"] = json::object();
    for (const auto& kv : p.quiz_best) {
        j["quiz_best"][util::wide_to_utf8(kv.first)] = {
            {"correct", kv.second.first}, {"total", kv.second.second}
        };
    }
    j["tool_paths"] = json::object();
    for (const auto& kv : p.tool_paths)
        j["tool_paths"][util::wide_to_utf8(kv.first)] = util::wide_to_utf8(kv.second);
    j["first_open"] = util::wide_to_utf8(p.first_open);
    j["last_visit"] = util::wide_to_utf8(p.last_visit);
    j["study_seconds"] = p.study_seconds;
    j["theme"] = p.dark ? "dark" : "light";
    return util::write_file_atomic(p.file.empty() ? util::join_path(util::app_dir(), L"progress.json") : p.file,
                                   j.dump(2));
}

void record_visit(Progress& p) {
    std::wstring today = util::today();
    if (p.last_visit != today) {
        p.checkin_dates.insert(today);
        p.last_visit = today;
        save_progress(p);
    }
}

int streak_days(const Progress& p) {
    int streak = 0;
    SYSTEMTIME st{};
    GetLocalTime(&st);
    FILETIME ft{};
    SystemTimeToFileTime(&st, &ft);
    ULARGE_INTEGER u{ ft.dwLowDateTime, ft.dwHighDateTime };
    const ULONGLONG day = 864000000000ULL;
    for (int offset = 0; offset < 3650; ++offset) {
        ULARGE_INTEGER cur;
        cur.QuadPart = u.QuadPart - (ULONGLONG)offset * day;
        FILETIME f{ (DWORD)cur.QuadPart, (DWORD)(cur.QuadPart >> 32) };
        SYSTEMTIME d{};
        FileTimeToSystemTime(&f, &d);
        std::wstring key = util::format(L"%04d-%02d-%02d", d.wYear, d.wMonth, d.wDay);
        if (p.checkin_dates.count(key)) { ++streak; continue; }
        if (offset == 0) continue;  // 今天还没打卡则从昨天开始算
        break;
    }
    return streak;
}

int done_count(const Progress& p) {
    int n = 0;
    for (int i : p.completed) if (i >= 1 && i <= (int)lessons().size()) ++n;
    return n;
}

double percent_done(const Progress& p) {
    return lessons().empty() ? 0.0 : done_count(p) * 100.0 / lessons().size();
}

void quiz_finished(Progress& p, const std::wstring& chapter, int correct, int total) {
    std::wstring key = chapter.empty() ? L"综合" : chapter;
    auto it = p.quiz_best.find(key);
    // 修复原版：按比例比较，避免低分但总题数多时覆盖最好成绩
    double old_rate = it == p.quiz_best.end() ? -1.0
        : (it->second.second ? it->second.first / (double)it->second.second : 0.0);
    double new_rate = total ? correct / (double)total : 0.0;
    if (new_rate > old_rate || (new_rate == old_rate && correct > it->second.first))
        p.quiz_best[key] = { correct, total };
    p.checkin_dates.insert(util::today());
    save_progress(p);
}

std::vector<ToolInfo> detect_tools(const Progress& p) {
    std::vector<ToolInfo> out;
    std::wstring pf = util::env(L"ProgramFiles"), pf86 = util::env(L"ProgramFiles(x86)");
    std::wstring la = util::env(L"LOCALAPPDATA");
    if (pf.empty()) pf = L"C:\\Program Files";
    if (pf86.empty()) pf86 = L"C:\\Program Files (x86)";

    auto add = [&](const std::wstring& key, const std::wstring& name, const std::wstring& exe,
                   const std::vector<std::wstring>& dirs, int depth,
                   const std::wstring& desc, const std::wstring& icon) {
        ToolInfo t;
        t.key = key; t.name = name; t.exe = exe; t.desc = desc; t.icon = icon;
        auto saved = p.tool_paths.find(key);
        if (saved != p.tool_paths.end() && util::file_exists(saved->second)) {
            t.path = saved->second; t.detected = true;
        } else {
            std::wstring found;
            if (util::which(exe, found)) t.path = found;
            else {
                auto hits = search_candidates(dirs, exe, depth);
                if (!hits.empty()) t.path = hits.front();
            }
            t.detected = !t.path.empty();
        }
        out.push_back(t);
    };

    add(L"pycharm", L"PyCharm", L"pycharm64.exe",
        { util::join_path(pf, L"JetBrains"), util::join_path(pf86, L"JetBrains"),
          util::join_path(la, L"Programs\\JetBrains"),
          util::join_path(la, L"JetBrains\\Toolbox\\apps") }, 3,
        L"专业 Python IDE，最适合跟本课程练习", L"P");
    add(L"vscode", L"VS Code", L"Code.exe",
        { util::join_path(pf, L"Microsoft VS Code"), util::join_path(pf86, L"Microsoft VS Code"),
          util::join_path(la, L"Programs\\Microsoft VS Code") }, 2,
        L"免费轻量编辑器，需装 Python 扩展", L"V");
    add(L"cursor", L"Cursor", L"Cursor.exe",
        { util::join_path(pf, L"Cursor"), util::join_path(pf86, L"Cursor"),
          util::join_path(la, L"Programs\\Cursor"), util::join_path(la, L"Programs\\cursor") }, 2,
        L"带 AI 辅助的 VS Code 类编辑器", L"C");
    std::vector<std::wstring> spyder_dirs;
    for (auto& r : conda_roots()) spyder_dirs.push_back(util::join_path(r, L"Scripts"));
    add(L"spyder", L"Spyder", L"Spyder.exe", spyder_dirs, 1,
        L"随 Anaconda 安装，偏数据分析", L"S");
    return out;
}

std::wstring python_launcher() {
    std::wstring p;
    for (auto& name : { L"py.exe", L"python.exe", L"python3.exe" })
        if (util::which(name, p)) return p;
    return {};
}

bool launch_process(const std::wstring& path, const std::wstring& args, const std::wstring& cwd) {
    if (path.empty()) return false;
    HINSTANCE result = ShellExecuteW(nullptr, L"open", path.c_str(),
                              args.empty() ? nullptr : args.c_str(),
                              cwd.empty() ? nullptr : cwd.c_str(), SW_SHOWNORMAL);
    return (INT_PTR)result > 32;
}

bool launch_tool(const ToolInfo& t, const std::wstring& target) {
    if (!t.detected || t.path.empty()) return false;
    std::wstring cwd = target.empty() ? L"" : target.substr(0, target.find_last_of(L"\\/"));
    return launch_process(t.path, target.empty() ? L"" : L"\"" + target + L"\"", cwd);
}

bool python_command(const std::wstring& args, const std::wstring& title) {
    std::wstring py = python_launcher();
    if (py.empty()) return false;
    std::wstring cmd = L"/c start \"" + title + L"\" cmd /k \"" + py + L"\" " + args;
    return launch_process(L"cmd.exe", cmd);
}

std::wstring workspace_path() {
    return workspace_dir();
}

std::wstring create_lesson_file(int no) {
    std::wstring d = workspace_dir();
    auto& all = lessons();
    if (no < 1 || no > (int)all.size()) return {};
    const Lesson& l = all[no - 1];
    std::wstring fname = util::format(L"第%03d集_%s.py", no,
        util::replace_invalid_filename(l.title).c_str());
    if (fname.size() > 90) fname = fname.substr(0, 86) + L".py";
    std::wstring path = util::join_path(d, fname);
    if (!util::file_exists(path)) {
        std::wstring header = util::format(
            L"# 《%s》  第%d集  %s\n# %s  %s\n# 来源：%s  %s\n"
            L"# 练习方法：照着下面的代码亲手敲一遍，再试着改一改、运行看看结果\n"
            L"# ============================================================\n\n",
            meta_title().c_str(), no, l.title.c_str(), l.stage.c_str(), l.chapter.c_str(),
            meta_author().c_str(), meta_url().c_str());
        std::wstring body = l.code.empty() ? L"# 本集以概念讲解为主，可在这里自己练习。\n" : l.code;
        util::write_file(path, util::wide_to_utf8(header + body + L"\n"));
    }
    return path;
}

bool open_in_editor(const Progress& p, const std::wstring& target, std::wstring& used) {
    auto tools = detect_tools(p);
    for (auto& key : { L"pycharm", L"vscode", L"cursor" }) {
        for (auto& t : tools) {
            if (t.key == key && t.detected && launch_tool(t, target)) {
                used = t.name;
                return true;
            }
        }
    }
    if (!target.empty() && python_launcher().size()) {
        std::wstring py = python_launcher();
        if (launch_process(py, L"-m idlelib \"" + target + L"\"")) {
            used = L"IDLE";
            return true;
        }
    }
    return false;
}

void open_folder(const std::wstring& path) {
    launch_process(path);
}

void open_url(const std::wstring& url) {
    launch_process(url);
}

void toast(AppState& app, const std::wstring& msg, int ms) {
    app.toast = msg;
    app.toast_deadline = GetTickCount() + (DWORD)ms;
}

void message_box(HWND hwnd, const std::wstring& title, const std::wstring& text, UINT type) {
    MessageBoxW(hwnd, text.c_str(), title.c_str(), type);
}

bool pick_file(HWND hwnd, const std::wstring& title, const std::wstring& filter,
               std::wstring& out, bool save, const std::wstring& default_name) {
    wchar_t buf[4096]{};
    wcsncpy(buf, default_name.c_str(), 4095);
    buf[4095] = L'\0';
    std::wstring f = filter;
    for (auto& c : f) if (c == L'|') c = L'\0';
    f += L"\0";
    OPENFILENAMEW of{};
    of.lStructSize = sizeof(of);
    of.hwndOwner = hwnd;
    of.lpstrFilter = f.c_str();
    of.lpstrFile = buf;
    of.nMaxFile = 4096;
    of.lpstrTitle = title.c_str();
    of.Flags = OFN_EXPLORER | OFN_NOCHANGEDIR | (save ? OFN_OVERWRITEPROMPT : OFN_FILEMUSTEXIST);
    BOOL ok = save ? GetSaveFileNameW(&of) : GetOpenFileNameW(&of);
    if (ok) { out = buf; return true; }
    return false;
}
