#pragma once
#include <string>
#include <vector>

struct Lesson {
    int no = 0;
    std::wstring title;
    std::wstring explain;
    std::wstring code;
    std::wstring stage;
    std::wstring chapter;
    std::vector<std::wstring> tips;
};

struct Chapter {
    std::wstring name;
    std::vector<Lesson> lessons;
};

struct Stage {
    std::wstring name;
    std::wstring desc;
    std::vector<Chapter> chapters;
};

struct Quiz {
    std::wstring chapter;
    std::wstring q;
    std::vector<std::wstring> opts;
    int ans = 0;
    std::wstring why;
};

struct CheatItem {
    std::wstring name;
    std::wstring code;
};

struct CheatCat {
    std::wstring name;
    std::vector<CheatItem> items;
};

const std::wstring& meta_title();
const std::wstring& meta_url();
const std::wstring& meta_author();
const std::wstring& meta_bvid();
const std::vector<Stage>& stages();
const std::vector<Lesson>& lessons();
const std::vector<Quiz>& quizzes();
const std::vector<CheatCat>& cheats();
