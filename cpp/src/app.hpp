#pragma once
#include <windows.h>
#include <string>
#include <vector>
#include <set>
#include <map>
#include <utility>
#include "ui.hpp"

struct Progress {
    std::set<int> completed;
    int last_lesson = 1;
    std::map<std::wstring, std::wstring> notes;   // key: "12" -> 笔记内容
    std::set<std::wstring> checkin_dates;
    std::map<std::wstring, std::pair<int, int>> quiz_best;  // key -> (correct, total)
    std::map<std::wstring, std::wstring> tool_paths;
    std::wstring first_open;
    std::wstring last_visit;
    int study_seconds = 0;
    bool dark = false;
    std::wstring file;
};

enum class Page { Home = 0, Course = 1, Cheats = 2, Quiz = 3, Stats = 4, Launch = 5 };

struct ToolInfo {
    std::wstring key;
    std::wstring name;
    std::wstring exe;
    std::wstring path;
    std::wstring desc;
    std::wstring icon;
    bool detected = false;
};

struct AppState {
    Progress progress;
    Page page = Page::Home;
    int current_no = 1;
    int scroll = 0;
    int hovered = -1;
    int pressed = -1;
    bool dragging_scroll = false;
    int client_w = 1180, client_h = 760;
    int measured_content_h = 0;
    std::vector<Hot> hots;
    std::wstring search_text;
    std::wstring toast;
    int toast_deadline = 0;
    std::vector<ToolInfo> tools;
    bool tools_scanned = false;
    int tree_scroll = 0;
    std::set<int> expanded_chapters;  // 章节索引
    std::set<int> expanded_stages;    // 阶段索引
    bool tree_initialized = false;
    int search_result = 0;
    // 原生输入框位置（由绘制阶段计算，随滚动同步）
    int search_x = 0, search_y = 0, search_w = 0, search_h = 0;
    int note_x = 0, note_y = 0, note_w = 0, note_h = 0;
};

// 进度存储（兼容原 Python 版 progress.json）
std::wstring default_progress_path();
Progress load_progress(std::wstring& used_path);
bool save_progress(const Progress& p);
void record_visit(Progress& p);
int streak_days(const Progress& p);
int done_count(const Progress& p);
double percent_done(const Progress& p);
void quiz_finished(Progress& p, const std::wstring& chapter, int correct, int total);

// 工具检测与启动
std::vector<ToolInfo> detect_tools(const Progress& p);
std::wstring python_launcher();
bool launch_process(const std::wstring& path, const std::wstring& args = L"",
                    const std::wstring& cwd = L"");
bool launch_tool(const ToolInfo& t, const std::wstring& target = L"");
std::wstring create_lesson_file(int no);
bool open_in_editor(const Progress& p, const std::wstring& target, std::wstring& used);
bool python_command(const std::wstring& args, const std::wstring& title = L"Python");
void open_folder(const std::wstring& path);
void open_url(const std::wstring& url);

// 通用 UI 反馈
void toast(AppState& app, const std::wstring& msg, int ms = 2600);
void message_box(HWND hwnd, const std::wstring& title, const std::wstring& text, UINT type = MB_OK);
bool pick_file(HWND hwnd, const std::wstring& title, const std::wstring& filter,
               std::wstring& out, bool save, const std::wstring& default_name = L"");
