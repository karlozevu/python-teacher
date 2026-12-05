// 生成应用图标 PNG（多尺寸），由 tools/make_ico.py 打包为 app.ico
// 编译：g++ -std=c++17 -O2 tools/icon_gen.cpp -lgdiplus -o icon_gen.exe
#include <windows.h>
#include <gdiplus.h>
#include <cstdlib>
#include <cwchar>
#include <vector>
#include <string>

using namespace Gdiplus;

static int GetEncoderClsid(const WCHAR* format, CLSID* out) {
    UINT num = 0, size = 0;
    GetImageEncodersSize(&num, &size);
    if (size == 0) return -1;
    ImageCodecInfo* info = (ImageCodecInfo*)std::malloc(size);
    if (!info) return -1;
    GetImageEncoders(num, size, info);
    int found = -1;
    for (UINT i = 0; i < num; ++i) {
        if (std::wcscmp(info[i].MimeType, format) == 0) {
            *out = info[i].Clsid;
            found = (int)i;
            break;
        }
    }
    std::free(info);
    return found;
}

static void rounded_path(GraphicsPath& p, float w, float h, float r) {
    p.AddArc(0.0f, 0.0f, 2 * r, 2 * r, 180.0f, 90.0f);
    p.AddArc(w - 2 * r, 0.0f, 2 * r, 2 * r, 270.0f, 90.0f);
    p.AddArc(w - 2 * r, h - 2 * r, 2 * r, 2 * r, 0.0f, 90.0f);
    p.AddArc(0.0f, h - 2 * r, 2 * r, 2 * r, 90.0f, 90.0f);
    p.CloseFigure();
}

static void draw_icon(int size, const std::wstring& file) {
    Bitmap bmp(size, size, PixelFormat32bppARGB);
    Graphics g(&bmp);
    g.Clear(Color(0, 0, 0, 0));
    g.SetSmoothingMode(SmoothingModeHighQuality);
    g.SetPixelOffsetMode(PixelOffsetModeHighQuality);
    g.SetTextRenderingHint(TextRenderingHintAntiAliasGridFit);

    const float S = size / 512.0f;
    const float W = 512.0f * S;

    // 背景：蓝紫渐变圆角方块
    GraphicsPath bg;
    rounded_path(bg, W, W, 112.0f * S);
    LinearGradientBrush grad(PointF(0, 0), PointF(W, W),
                             Color(255, 56, 128, 246), Color(255, 109, 52, 217));
    g.FillPath(&grad, &bg);

    // 顶部高光
    SolidBrush highlight(Color(46, 255, 255, 255));
    g.FillEllipse(&highlight, 34.0f * S, -168.0f * S, 444.0f * S, 288.0f * S);

    // 内描边，增加质感
    Pen stroke(Color(90, 255, 255, 255), 2.0f * S);
    g.DrawPath(&stroke, &bg);

    // 白色 Py 字样
    FontFamily family(L"Segoe UI");
    Font font(&family, 252.0f * S, FontStyleBold, UnitPixel);
    StringFormat sf;
    sf.SetAlignment(StringAlignmentCenter);
    sf.SetLineAlignment(StringAlignmentCenter);
    SolidBrush white(Color(255, 255, 255, 255));
    g.DrawString(L"Py", -1, &font, RectF(0, 18.0f * S, W, 470.0f * S), &sf, &white);

    // 右上角青绿指示点：象征进度/成长
    if (size >= 32) {
        SolidBrush dot(Color(255, 52, 211, 153));
        Pen dotEdge(Color(255, 255, 255, 255), 5.0f * S);
        g.FillEllipse(&dot, 392.0f * S, 52.0f * S, 80.0f * S, 80.0f * S);
        g.DrawEllipse(&dotEdge, 392.0f * S, 52.0f * S, 80.0f * S, 80.0f * S);
    }

    CLSID pngClsid;
    if (GetEncoderClsid(L"image/png", &pngClsid) >= 0)
        bmp.Save(file.c_str(), &pngClsid, nullptr);
}

int wmain(int argc, wchar_t** argv) {
    ULONG_PTR token = 0;
    GdiplusStartupInput input;
    GdiplusStartup(&token, &input, nullptr);
    if (argc < 3) {
        GdiplusShutdown(token);
        return 1;
    }
    std::wstring dir = argv[1];
    int count = std::wcstol(argv[2], nullptr, 10);
    const int sizes[] = {16, 24, 32, 48, 64, 128, 256};
    for (int i = 0; i < count && i < 7; ++i) {
        std::wstring path = dir + L"\\icon" + std::to_wstring(sizes[i]) + L".png";
        draw_icon(sizes[i], path);
    }
    GdiplusShutdown(token);
    return 0;
}
