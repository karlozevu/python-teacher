#pragma once
#include <windows.h>
#include <string>
#include <string_view>
#include <vector>
#include <algorithm>
#include <cstdint>
#include <cstdarg>
#include <cstdio>
#include <cstring>
#include <cwctype>
#include <cwchar>

namespace util {

// ---- UTF-8 / UTF-16 ----
inline std::wstring utf8_to_wide(std::string_view s) {
    if (s.empty()) return {};
    int len = MultiByteToWideChar(CP_UTF8, MB_ERR_INVALID_CHARS,
                                  s.data(), (int)s.size(), nullptr, 0);
    if (len <= 0) return {};
    std::wstring out((size_t)len, L'\0');
    MultiByteToWideChar(CP_UTF8, MB_ERR_INVALID_CHARS,
                        s.data(), (int)s.size(), out.data(), len);
    return out;
}

inline std::string wide_to_utf8(std::wstring_view s) {
    if (s.empty()) return {};
    int len = WideCharToMultiByte(CP_UTF8, 0, s.data(), (int)s.size(),
                                  nullptr, 0, nullptr, nullptr);
    if (len <= 0) return {};
    std::string out((size_t)len, '\0');
    WideCharToMultiByte(CP_UTF8, 0, s.data(), (int)s.size(),
                        out.data(), len, nullptr, nullptr);
    return out;
}

inline std::wstring format(const wchar_t* fmt, ...) {
    va_list args;
    va_start(args, fmt);
    int n = _vsnwprintf(nullptr, 0, fmt, args);
    va_end(args);
    if (n <= 0) return {};
    std::wstring out((size_t)n, L'\0');
    va_start(args, fmt);
    _vsnwprintf(out.data(), (size_t)n + 1, fmt, args);
    va_end(args);
    return out;
}

inline std::wstring trim(std::wstring s) {
    const wchar_t* ws = L" \t\r\n";
    size_t b = s.find_first_not_of(ws);
    if (b == std::wstring::npos) return {};
    size_t e = s.find_last_not_of(ws);
    return s.substr(b, e - b + 1);
}

inline bool contains_i(std::wstring_view hay, std::wstring_view needle) {
    if (needle.empty()) return true;
    std::wstring h(hay), n(needle);
    std::transform(h.begin(), h.end(), h.begin(), ::towlower);
    std::transform(n.begin(), n.end(), n.begin(), ::towlower);
    return h.find(n) != std::wstring::npos;
}

inline std::wstring replace_invalid_filename(std::wstring name) {
    for (wchar_t& c : name) {
        if (c == L'\\' || c == L'/' || c == L':' || c == L'*' || c == L'?' ||
            c == L'"' || c == L'<' || c == L'>' || c == L'|') c = L'_';
    }
    name = trim(name);
    while (!name.empty() && name.back() == L'.') name.pop_back();
    return name;
}

// ---- 文件系统 ----
inline bool file_exists(const std::wstring& path) {
    return GetFileAttributesW(path.c_str()) != INVALID_FILE_ATTRIBUTES;
}

inline bool dir_exists(const std::wstring& path) {
    DWORD a = GetFileAttributesW(path.c_str());
    return a != INVALID_FILE_ATTRIBUTES && (a & FILE_ATTRIBUTE_DIRECTORY);
}

inline bool make_dir(const std::wstring& path) {
    if (dir_exists(path)) return true;
    return CreateDirectoryW(path.c_str(), nullptr) != 0;
}

inline bool write_file(const std::wstring& path, const std::string& data) {
    HANDLE h = CreateFileW(path.c_str(), GENERIC_WRITE, 0, nullptr,
                           CREATE_ALWAYS, FILE_ATTRIBUTE_NORMAL, nullptr);
    if (h == INVALID_HANDLE_VALUE) return false;
    DWORD written = 0;
    BOOL ok = WriteFile(h, data.data(), (DWORD)data.size(), &written, nullptr);
    CloseHandle(h);
    return ok && written == data.size();
}

// 原子写入：先写临时文件再替换，避免中途崩溃导致 progress.json 损坏
inline bool write_file_atomic(const std::wstring& path, const std::string& data) {
    std::wstring tmp = path + L".tmp";
    if (!write_file(tmp, data)) return false;
    if (!ReplaceFileW(path.c_str(), tmp.c_str(), nullptr, 0, nullptr, nullptr)) {
        // 目标不存在时 ReplaceFile 会失败，改用 MoveFileEx
        if (!MoveFileExW(tmp.c_str(), path.c_str(), MOVEFILE_REPLACE_EXISTING)) {
            DeleteFileW(tmp.c_str());
            return false;
        }
    }
    return true;
}

inline std::string read_file(const std::wstring& path) {
    HANDLE h = CreateFileW(path.c_str(), GENERIC_READ, FILE_SHARE_READ, nullptr,
                           OPEN_EXISTING, FILE_ATTRIBUTE_NORMAL, nullptr);
    if (h == INVALID_HANDLE_VALUE) return {};
    LARGE_INTEGER size{};
    GetFileSizeEx(h, &size);
    std::string out;
    if (size.QuadPart > 0 && size.QuadPart < 64 * 1024 * 1024) {
        out.resize((size_t)size.QuadPart);
        DWORD read = 0;
        if (!ReadFile(h, out.data(), (DWORD)out.size(), &read, nullptr) || read != out.size())
            out.clear();
    }
    CloseHandle(h);
    return out;
}

inline std::wstring app_dir() {
    wchar_t buf[MAX_PATH]{};
    GetModuleFileNameW(nullptr, buf, MAX_PATH);
    std::wstring p(buf);
    size_t pos = p.find_last_of(L"\\/");
    return pos == std::wstring::npos ? p : p.substr(0, pos);
}

inline std::wstring env(const wchar_t* name) {
    wchar_t buf[4096]{};
    GetEnvironmentVariableW(name, buf, 4096);
    return buf;
}

inline std::wstring today() {
    SYSTEMTIME st{};
    GetLocalTime(&st);
    return format(L"%04d-%02d-%02d", st.wYear, st.wMonth, st.wDay);
}

inline std::wstring now_time() {
    SYSTEMTIME st{};
    GetLocalTime(&st);
    return format(L"%02d:%02d:%02d", st.wHour, st.wMinute, st.wSecond);
}

inline std::wstring join_path(const std::wstring& a, const std::wstring& b) {
    if (a.empty()) return b;
    if (b.empty()) return a;
    return a.back() == L'\\' ? a + b : a + L"\\" + b;
}

// 递归收集匹配文件（限制深度，避免全盘扫描卡顿）
inline void find_files(const std::wstring& dir, const std::wstring& filename,
                       int depth, std::vector<std::wstring>& out) {
    if (depth < 0) return;
    std::wstring pattern = join_path(dir, L"*");
    WIN32_FIND_DATAW fd{};
    HANDLE h = FindFirstFileW(pattern.c_str(), &fd);
    if (h == INVALID_HANDLE_VALUE) return;
    std::vector<std::wstring> subdirs;
    do {
        if (fd.dwFileAttributes & FILE_ATTRIBUTE_DIRECTORY) {
            if (wcscmp(fd.cFileName, L".") && wcscmp(fd.cFileName, L".."))
                subdirs.push_back(join_path(dir, fd.cFileName));
        } else if (_wcsicmp(fd.cFileName, filename.c_str()) == 0) {
            out.push_back(join_path(dir, fd.cFileName));
        }
    } while (FindNextFileW(h, &fd));
    FindClose(h);
    for (const auto& d : subdirs) find_files(d, filename, depth - 1, out);
}

inline bool which(const std::wstring& name, std::wstring& result) {
    std::wstring path = env(L"PATH");
    size_t pos = 0;
    while (pos < path.size()) {
        size_t end = path.find(L';', pos);
        if (end == std::wstring::npos) end = path.size();
        std::wstring dir = path.substr(pos, end - pos);
        if (!dir.empty()) {
            std::wstring candidate = join_path(dir, name);
            if (file_exists(candidate)) { result = candidate; return true; }
        }
        pos = end + 1;
    }
    return false;
}

inline void set_clipboard(const std::wstring& text) {
    if (!OpenClipboard(nullptr)) return;
    EmptyClipboard();
    size_t bytes = (text.size() + 1) * sizeof(wchar_t);
    HGLOBAL mem = GlobalAlloc(GMEM_MOVEABLE, bytes);
    if (mem) {
        void* p = GlobalLock(mem);
        if (p) { memcpy(p, text.c_str(), bytes); GlobalUnlock(mem); }
        SetClipboardData(CF_UNICODETEXT, mem);
    }
    CloseClipboard();
}

}  // namespace util
