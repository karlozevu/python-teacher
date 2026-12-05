# -*- coding: utf-8 -*-
"""把原 Python 版的课程/测验/速查数据转换为 C++ 静态数据（generated_data.cpp）。

用法：python cpp/tools/gen_data.py
生成后 C++ 程序不再依赖 Python，所有内容编译进 exe。
"""
import ast
import os
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(os.path.dirname(HERE))
SRC = os.path.join(ROOT, "src")
sys.path.insert(0, SRC)

import course_data  # noqa: E402
import quiz_data  # noqa: E402

TAG = "PYDATA7zX"


def lit(text):
    """生成 C++ raw string literal，内容为 UTF-8 字节。"""
    if text is None:
        text = ""
    text = str(text)
    assert TAG not in text
    return 'W(u8R"%s(%s)%s")' % (TAG, text, TAG)


def wvec(items):
    return "{" + ", ".join(lit(i) for i in items) + "}"


def read_cheats():
    path = os.path.join(SRC, "python_helper.py")
    with open(path, "r", encoding="utf-8-sig") as f:
        tree = ast.parse(f.read(), filename=path)
    for node in ast.walk(tree):
        if isinstance(node, ast.Assign) and any(
            isinstance(t, ast.Name) and t.id == "CHEATS" for t in node.targets
        ):
            return ast.literal_eval(node.value)
    raise RuntimeError("未找到 CHEATS 数据")


def main():
    cheats = read_cheats()
    lessons = course_data.all_lessons()
    assert len(lessons) == course_data.META["total"], "课程集数不一致"
    assert [l["no"] for l in lessons] == list(range(1, len(lessons) + 1)), "集数不连续"

    out = []
    out.append("// 自动生成，请勿手工修改。来源：src/course_data.py / quiz_data.py / python_helper.py")
    out.append('#include "data.hpp"')
    out.append('#include "util.hpp"')
    out.append("")
    out.append("namespace { using util::utf8_to_wide; std::wstring W(const char* s) { return utf8_to_wide(s); } }")
    out.append("")

    meta = course_data.META
    out.append("const std::wstring& meta_title() { static const std::wstring v = %s; return v; }" % lit(meta["title"]))
    out.append("const std::wstring& meta_url() { static const std::wstring v = %s; return v; }" % lit(meta["url"]))
    out.append("const std::wstring& meta_author() { static const std::wstring v = %s; return v; }" % lit(meta["author"]))
    out.append("const std::wstring& meta_bvid() { static const std::wstring v = %s; return v; }" % lit(meta["bvid"]))
    out.append("")

    out.append("const std::vector<Stage>& stages() {")
    out.append("    static const std::vector<Stage> v = {")
    for stage in course_data.STAGES:
        out.append("        { %s, %s, {" % (lit(stage["name"]), lit(stage.get("desc", ""))))
        for ch in stage["chapters"]:
            out.append("            { %s, {" % lit(ch["name"]))
            for l in ch["lessons"]:
                out.append(
                    "                { %d, %s, %s, %s, %s, %s, %s },"
                    % (
                        l["no"], lit(l["title"]), lit(l["explain"]), lit(l["code"]),
                        lit(l.get("stage", stage["name"])), lit(l.get("chapter", ch["name"])),
                        wvec(l.get("tips", [])),
                    )
                )
            out.append("            } },")
        out.append("        } },")
    out.append("    };")
    out.append("    return v;")
    out.append("}")
    out.append("")

    out.append("const std::vector<Lesson>& lessons() {")
    out.append("    static std::vector<Lesson> v;")
    out.append("    if (v.empty()) for (const auto& s : stages()) for (const auto& c : s.chapters)")
    out.append("        for (const auto& l : c.lessons) v.push_back(l);")
    out.append("    return v;")
    out.append("}")
    out.append("")

    out.append("const std::vector<Quiz>& quizzes() {")
    out.append("    static const std::vector<Quiz> v = {")
    for q in quiz_data.QUIZZES:
        out.append(
            "        { %s, %s, %s, %d, %s },"
            % (lit(q["chapter"]), lit(q["q"]), wvec(q["opts"]), int(q["ans"]), lit(q["why"]))
        )
    out.append("    };")
    out.append("    return v;")
    out.append("}")
    out.append("")

    out.append("const std::vector<CheatCat>& cheats() {")
    out.append("    static const std::vector<CheatCat> v = {")
    for cat, items in cheats:
        out.append("        { %s, {" % lit(cat))
        for name, code in items:
            out.append("            { %s, %s }," % (lit(name), lit(code)))
        out.append("        } },")
    out.append("    };")
    out.append("    return v;")
    out.append("}")

    target = os.path.join(HERE, "..", "src", "generated_data.cpp")
    target = os.path.abspath(target)
    with open(target, "w", encoding="utf-8", newline="\n") as f:
        f.write("\n".join(out) + "\n")
    print("生成完成：%s" % target)
    print("课程 %d 集，测验 %d 题，速查 %d 类" % (len(lessons), len(quiz_data.QUIZZES), len(cheats)))


if __name__ == "__main__":
    main()
