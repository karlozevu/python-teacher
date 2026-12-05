#pragma once
#include "app.hpp"
#include "ui.hpp"
#include <vector>

extern int g_click_x;
extern int g_click_y;
extern HWND g_hSearchEdit;
extern HWND g_hNoteEdit;

void draw_page(Canvas& c, AppState& app, std::vector<Hot>& hots, HWND hwnd);
int page_content_height(const AppState& app);
void page_switched(AppState& app);
void do_search(AppState& app, HWND hwnd);
void show_quiz_dialog(HWND parent, const std::wstring& chapter);
void update_edit_positions(const AppState& app);
void save_current_note(AppState& app);
