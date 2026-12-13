#include <windows.h>
#include <mmsystem.h>
#include <math.h>
#include <stdlib.h>
#include <time.h>

#pragma comment(lib, "winmm.lib")
DWORD WINAPI Sound1(LPVOID lpParam) {
    HWAVEOUT hWaveOut = 0;
    WAVEFORMATEX wfx = { WAVE_FORMAT_PCM, 1, 48000, 48000, 1, 8, 0 };
    waveOutOpen(&hWaveOut, WAVE_MAPPER, &wfx, 0, 0, CALLBACK_NULL);
    char* buffer = new char[48000 * 30];
    for (DWORD t = 0; t < 48000 * 30; ++t) {
        if ((t >> 10) != 0 && t != 0) {
            buffer[t] = (char)((t >> (2 % (t >> 10))) | ((t * t) >> 19) % t + t & t);
        } else {
            buffer[t] = 0;
        }
    }
    WAVEHDR header = { buffer, 48000 * 30, 0, 0, 0, 0, 0, 0 };
    waveOutPrepareHeader(hWaveOut, &header, sizeof(WAVEHDR));
    waveOutWrite(hWaveOut, &header, sizeof(WAVEHDR));
    waveOutUnprepareHeader(hWaveOut, &header, sizeof(WAVEHDR));
    waveOutClose(hWaveOut);
    Sleep(30000);
    delete[] buffer;
    return 0;
}
DWORD WINAPI Sound2(LPVOID lpParam) {
    HWAVEOUT hWaveOut = 0;
    WAVEFORMATEX wfx = { WAVE_FORMAT_PCM, 1, 44100, 44100, 1, 8, 0 };
    waveOutOpen(&hWaveOut, WAVE_MAPPER, &wfx, 0, 0, CALLBACK_NULL);
    char* buffer = new char[44100 * 30];
    for (DWORD t = 0; t < 44100 * 30; ++t) {
        if (t != 0) {
            buffer[t] = (char)(t >> 5 | t * t >> 12 - t * (~t >> 10 & t >> 0 / t));
        } else {
            buffer[t] = 0;
        }
    }
    WAVEHDR header = { buffer, 44100 * 30, 0, 0, 0, 0, 0, 0 };
    waveOutPrepareHeader(hWaveOut, &header, sizeof(WAVEHDR));
    waveOutWrite(hWaveOut, &header, sizeof(WAVEHDR));
    waveOutUnprepareHeader(hWaveOut, &header, sizeof(WAVEHDR));
    waveOutClose(hWaveOut);
    Sleep(30000);
    delete[] buffer;
    return 0;
}
DWORD WINAPI Sound3(LPVOID lpParam) {
    HWAVEOUT hWaveOut = 0;
    WAVEFORMATEX wfx = { WAVE_FORMAT_PCM, 1, 22050, 22050, 1, 8, 0 };
    waveOutOpen(&hWaveOut, WAVE_MAPPER, &wfx, 0, 0, CALLBACK_NULL);
    char* buffer = new char[22050 * 30];
    for (DWORD t = 0; t < 22050 * 30; ++t) {
        buffer[t] = (char)((((((t >> 14) & 3) + 3) * (((t & 16384) ? 6 : 5) * t) >> (((t >> 8) & 3) + 1)) & ((t * t) | (t >> 4) | (t >> 3))) | ((((((t & 16384) ? 6 : 5) * t) | (t >> 2)) >> 2) * (((t >> 11) & 3) + 1) >> ((t >> 9) & 3)));
    }
    WAVEHDR header = { buffer, 22050 * 30, 0, 0, 0, 0, 0, 0 };
    waveOutPrepareHeader(hWaveOut, &header, sizeof(WAVEHDR));
    waveOutWrite(hWaveOut, &header, sizeof(WAVEHDR));
    waveOutUnprepareHeader(hWaveOut, &header, sizeof(WAVEHDR));
    waveOutClose(hWaveOut);
    Sleep(30000);
    delete[] buffer;
    return 0;
}
DWORD WINAPI Sound4(LPVOID lpParam) {
    HWAVEOUT hWaveOut = 0;
    WAVEFORMATEX wfx = { WAVE_FORMAT_PCM, 1, 8000, 8000, 1, 8, 0 };
    waveOutOpen(&hWaveOut, WAVE_MAPPER, &wfx, 0, 0, CALLBACK_NULL);
    char* buffer = new char[8000 * 30];
    for (DWORD t = 0; t < 8000 * 30; ++t) {
        buffer[t] = (char)(t >> (t % 32 ? 4 : 3) | (t % 128 ? t >> 3 : t >> 3 | t >> 9) * t);
    }
    WAVEHDR header = { buffer, 8000 * 30, 0, 0, 0, 0, 0, 0 };
    waveOutPrepareHeader(hWaveOut, &header, sizeof(WAVEHDR));
    waveOutWrite(hWaveOut, &header, sizeof(WAVEHDR));
    waveOutUnprepareHeader(hWaveOut, &header, sizeof(WAVEHDR));
    waveOutClose(hWaveOut);
    Sleep(30000);
    delete[] buffer;
    return 0;
}
DWORD WINAPI Sound5(LPVOID lpParam) {
    HWAVEOUT hWaveOut = 0;
    WAVEFORMATEX wfx = { WAVE_FORMAT_PCM, 1, 8000, 8000, 1, 8, 0 };
    waveOutOpen(&hWaveOut, WAVE_MAPPER, &wfx, 0, 0, CALLBACK_NULL);
    char* buffer = new char[8000 * 30];
    for (DWORD t = 0; t < 8000 * 30; ++t) {
        buffer[t] = (char)(3 * ((t >> 1) + 20) * t >> 14 * t >> 18);
    }
    WAVEHDR header = { buffer, 8000 * 30, 0, 0, 0, 0, 0, 0 };
    waveOutPrepareHeader(hWaveOut, &header, sizeof(WAVEHDR));
    waveOutWrite(hWaveOut, &header, sizeof(WAVEHDR));
    waveOutUnprepareHeader(hWaveOut, &header, sizeof(WAVEHDR));
    waveOutClose(hWaveOut);
    Sleep(30000);
    delete[] buffer;
    return 0;
}
DWORD WINAPI Sound6(LPVOID lpParam) {
    HWAVEOUT hWaveOut = 0;
    WAVEFORMATEX wfx = { WAVE_FORMAT_PCM, 1, 8000, 8000, 1, 8, 0 };
    waveOutOpen(&hWaveOut, WAVE_MAPPER, &wfx, 0, 0, CALLBACK_NULL);
    char* buffer = new char[8000 * 30];
    for (DWORD t = 0; t < 8000 * 30; ++t) {
        buffer[t] = (char)((2 * t * ((t >> 10 | t >> 8) & 15)) * t & t);
    }
    WAVEHDR header = { buffer, 8000 * 30, 0, 0, 0, 0, 0, 0 };
    waveOutPrepareHeader(hWaveOut, &header, sizeof(WAVEHDR));
    waveOutWrite(hWaveOut, &header, sizeof(WAVEHDR));
    waveOutUnprepareHeader(hWaveOut, &header, sizeof(WAVEHDR));
    waveOutClose(hWaveOut);
    Sleep(30000);
    delete[] buffer;
    return 0;
}
DWORD WINAPI Sound7(LPVOID lpParam) {
    HWAVEOUT hWaveOut = 0;
    WAVEFORMATEX wfx = { WAVE_FORMAT_PCM, 1, 8000, 8000, 1, 8, 0 };
    waveOutOpen(&hWaveOut, WAVE_MAPPER, &wfx, 0, 0, CALLBACK_NULL);
    char* buffer = new char[8000 * 30];
    for (DWORD t = 0; t < 8000 * 30; ++t) {
        DWORD denom = (t & t >> 5);
        if (denom != 0) {
            buffer[t] = (char)(((t * ((t & 4096 ? t % 65536 < 59392 ? 7 : t & 7 : 16) + (1 & t >> 14)) >> (3 & -t >> (t & 2048 ? 2 : 10))) | t >> (t & 16384 ? t & 4096 ? 10 : 3 : 2)) / denom);
        } else {
            buffer[t] = 0;
        }
    }
    WAVEHDR header = { buffer, 8000 * 30, 0, 0, 0, 0, 0, 0 };
    waveOutPrepareHeader(hWaveOut, &header, sizeof(WAVEHDR));
    waveOutWrite(hWaveOut, &header, sizeof(WAVEHDR));
    waveOutUnprepareHeader(hWaveOut, &header, sizeof(WAVEHDR));
    waveOutClose(hWaveOut);
    Sleep(30000);
    delete[] buffer;
    return 0;
}

struct HSL {
    float h, s, l;
};

HSL RGBtoHSL(COLORREF rgb) {
    float r = GetRValue(rgb) / 255.0f;
    float g = GetGValue(rgb) / 255.0f;
    float b = GetBValue(rgb) / 255.0f;
    float max = r > g ? (r > b ? r : b) : (g > b ? g : b);
    float min = r < g ? (r < b ? r : b) : (g < b ? g : b);
    HSL hsl;
    hsl.l = (max + min) / 2.0f;
    if (max == min) {
        hsl.h = hsl.s = 0.0f;
    } else {
        float d = max - min;
        hsl.s = hsl.l > 0.5f ? d / (2.0f - max - min) : d / (max + min);
        if (max == r) hsl.h = (g - b) / d + (g < b ? 6.0f : 0.0f);
        else if (max == g) hsl.h = (b - r) / d + 2.0f;
        else hsl.h = (r - g) / d + 4.0f;
        hsl.h /= 6.0f;
    }
    return hsl;
}

float HueToRGB(float p, float q, float t) {
    if (t < 0.0f) t += 1.0f;
    if (t > 1.0f) t -= 1.0f;
    if (t < 1.0f / 6.0f) return p + (q - p) * 6.0f * t;
    if (t < 1.0f / 2.0f) return q;
    if (t < 2.0f / 3.0f) return p + (q - p) * (2.0f / 3.0f - t) * 6.0f;
    return p;
}

COLORREF HSLtoRGB(HSL hsl) {
    float r, g, b;
    if (hsl.s == 0.0f) {
        r = g = b = hsl.l;
    } else {
        float q = hsl.l < 0.5f ? hsl.l * (1.0f + hsl.s) : hsl.l + hsl.s - hsl.l * hsl.s;
        float p = 2.0f * hsl.l - q;
        r = HueToRGB(p, q, hsl.h + 1.0f / 3.0f);
        g = HueToRGB(p, q, hsl.h);
        b = HueToRGB(p, q, hsl.h - 1.0f / 3.0f);
    }
    return RGB((BYTE)(r * 255), (BYTE)(g * 255), (BYTE)(b * 255));
}

DWORD WINAPI payload1(LPVOID lpParam) {
    int w = GetSystemMetrics(SM_CXSCREEN);
    int h = GetSystemMetrics(SM_CYSCREEN);
    BITMAPINFO bmi = { { sizeof(BITMAPINFOHEADER), w, -h, 1, 32, BI_RGB } };
    COLORREF* pixels = NULL;
    HDC hdcScreen = GetDC(NULL);
    HDC hdcMem = CreateCompatibleDC(hdcScreen);
    HBITMAP hbm = CreateDIBSection(hdcScreen, &bmi, DIB_RGB_COLORS, (void**)&pixels, NULL, 0);
    SelectObject(hdcMem, hbm);
    ReleaseDC(NULL, hdcScreen);

    int time = 0;
    while (true) {
        HDC hdc = GetDC(NULL);
        BitBlt(hdcMem, 0, 0, w, h, hdc, 0, 0, SRCCOPY);
        for (int x = 0; x < w; x++) {
            float sMod = (x % 20) / 200.0f;
            for (int y = 0; y < h; y++) {
                int idx = y * w + x;
                HSL hsl = RGBtoHSL(pixels[idx]);
                hsl.h = (float)fmod(((float)y / h) * 0.15f + time / 400.0f, 1.0f);
                hsl.s = (float)fmod(hsl.s + sMod, 1.0f);
                hsl.l = (float)fmod(hsl.l + (y % 10) / 100.0f, 1.0f);
                pixels[idx] = HSLtoRGB(hsl);
            }
        }
        time += 4;
        BitBlt(hdc, 0, 0, w, h, hdcMem, 0, 0, SRCCOPY);
        ReleaseDC(NULL, hdc);
    }
    return 0;
}
DWORD WINAPI Payload2(LPVOID lpParam) {
    int w = GetSystemMetrics(SM_CXSCREEN);
    int h = GetSystemMetrics(SM_CYSCREEN);
    DWORD rops[] = { SRCCOPY, SRCPAINT, SRCAND, SRCINVERT, NOTSRCCOPY, MERGECOPY, PATINVERT };
    while (true) {
        HDC hdc = GetDC(NULL);
        int x = rand() % w;
        int y = rand() % (h / 2);
        int cw = (rand() % 150) + 20;
        int ch = h - y;
        int dy = (rand() % 25) + 5;
        DWORD rop = rops[rand() % 7];
        BitBlt(hdc, x, y + dy, cw, ch, hdc, x, y, rop);
        ReleaseDC(NULL, hdc);
        Sleep(5);
    }
    return 0;
}

DWORD WINAPI Figures(LPVOID lpParam) {
    int w = GetSystemMetrics(SM_CXSCREEN);
    int h = GetSystemMetrics(SM_CYSCREEN);
    while (true) {
        HDC hdc = GetDC(NULL);
        HBRUSH brush = CreateSolidBrush(RGB(rand() % 256, rand() % 256, rand() % 256));
        HPEN pen = CreatePen(PS_SOLID, (rand() % 5) + 1, RGB(rand() % 256, rand() % 256, rand() % 256));
        HGDIOBJ oldBrush = SelectObject(hdc, brush);
        HGDIOBJ oldPen = SelectObject(hdc, pen);
        POINT pts[3];
        pts[0].x = rand() % w;
        pts[0].y = rand() % h;
        pts[1].x = pts[0].x + (rand() % 300) - 150;
        pts[1].y = pts[0].y + (rand() % 300) - 150;
        pts[2].x = pts[0].x + (rand() % 300) - 150;
        pts[2].y = pts[0].y + (rand() % 300) - 150;
        Polygon(hdc, pts, 3);
        SelectObject(hdc, oldBrush);
        SelectObject(hdc, oldPen);
        DeleteObject(brush);
        DeleteObject(pen);
        ReleaseDC(NULL, hdc);
        Sleep(20);
    }
    return 0;
}
DWORD WINAPI amr(LPVOID lpParam) {
    int w = GetSystemMetrics(SM_CXSCREEN);
    int h = GetSystemMetrics(SM_CYSCREEN);
    while (true) {
        HDC hdc = GetDC(NULL);
        SetBkMode(hdc, TRANSPARENT);
        SetTextColor(hdc, RGB(rand() % 256, rand() % 256, rand() % 256));
        HFONT font = CreateFontA((rand() % 60) + 20, 0, (rand() % 360) * 10, 0, FW_BOLD, FALSE, FALSE, FALSE, DEFAULT_CHARSET, OUT_DEFAULT_PRECIS, CLIP_DEFAULT_PRECIS, DEFAULT_QUALITY, DEFAULT_PITCH | FF_DONTCARE, "Arial");
        HGDIOBJ oldFont = SelectObject(hdc, font);
        TextOutA(hdc, rand() % w, rand() % h, "amr.exe", 7);
        SelectObject(hdc, oldFont);
        DeleteObject(font);
        ReleaseDC(NULL, hdc);
        Sleep(25);
    }
    return 0;
}
DWORD WINAPI Payload3(LPVOID lpParam) {
    int w = GetSystemMetrics(SM_CXSCREEN);
    int h = GetSystemMetrics(SM_CYSCREEN);
    HDC hdcScreen = GetDC(NULL);
    HDC hdcMem = CreateCompatibleDC(hdcScreen);
    HBITMAP hbm = CreateCompatibleBitmap(hdcScreen, w, h);
    SelectObject(hdcMem, hbm);
    ReleaseDC(NULL, hdcScreen);

    float cx = w / 2.0f;
    float cy = h / 2.0f;
    float angle = 0.0f;
    POINT pts[3];

    while (true) {
        HDC hdc = GetDC(NULL);
        BitBlt(hdcMem, 0, 0, w, h, hdc, 0, 0, SRCCOPY);
        float c = cosf(angle);
        float s = sinf(angle);

        pts[0].x = (LONG)(cx + (-cx) * c - (-cy) * s);
        pts[0].y = (LONG)(cy + (-cx) * s + (-cy) * c);
        pts[1].x = (LONG)(cx + (w - cx) * c - (-cy) * s);
        pts[1].y = (LONG)(cy + (w - cx) * s + (-cy) * c);
        pts[2].x = (LONG)(cx + (-cx) * c - (h - cy) * s);
        pts[2].y = (LONG)(cy + (-cx) * s + (h - cy) * c);

        PlgBlt(hdcMem, pts, hdc, 0, 0, w, h, NULL, 0, 0);
        BitBlt(hdc, 0, 0, w, h, hdcMem, 0, 0, SRCPAINT);
        ReleaseDC(NULL, hdc);

        angle += 0.05f;
        Sleep(15);
    }
    return 0;
}
DWORD WINAPI figures2(LPVOID lpParam) {
    int w = GetSystemMetrics(SM_CXSCREEN);
    int h = GetSystemMetrics(SM_CYSCREEN);
    while (true) {
        HDC hdc = GetDC(NULL);
        HBRUSH brush = CreateSolidBrush(RGB(rand() % 256, rand() % 256, rand() % 256));
        HPEN pen = CreatePen(PS_SOLID, (rand() % 6) + 1, RGB(rand() % 256, rand() % 256, rand() % 256));
        HGDIOBJ oldBrush = SelectObject(hdc, brush);
        HGDIOBJ oldPen = SelectObject(hdc, pen);
        POINT pts[3];
        pts[0].x = rand() % w;
        pts[0].y = rand() % h;
        pts[1].x = rand() % w;
        pts[1].y = rand() % h;
        pts[2].x = rand() % w;
        pts[2].y = rand() % h;
        Polygon(hdc, pts, 3);
        SelectObject(hdc, oldBrush);
        SelectObject(hdc, oldPen);
        DeleteObject(brush);
        DeleteObject(pen);
        ReleaseDC(NULL, hdc);
        Sleep(20);
    }
    return 0;
}
DWORD WINAPI Payload4(LPVOID lpParam) {
    int w = GetSystemMetrics(SM_CXSCREEN);
    int h = GetSystemMetrics(SM_CYSCREEN);
    BITMAPINFO bmi = { { sizeof(BITMAPINFOHEADER), w, -h, 1, 32, BI_RGB } };
    COLORREF* pixels = NULL;
    COLORREF* buffer = new COLORREF[w * h];
    HDC hdcScreen = GetDC(NULL);
    HDC hdcMem = CreateCompatibleDC(hdcScreen);
    HBITMAP hbm = CreateDIBSection(hdcScreen, &bmi, DIB_RGB_COLORS, (void**)&pixels, NULL, 0);
    SelectObject(hdcMem, hbm);
    ReleaseDC(NULL, hdcScreen);

    while (true) {
        HDC hdc = GetDC(NULL);
        BitBlt(hdcMem, 0, 0, w, h, hdc, 0, 0, SRCCOPY);
        memcpy(buffer, pixels, w * h * sizeof(COLORREF));

        int gx = (rand() % 40) - 20;
        int gy = (rand() % 40) - 20;

        for (int y = 0; y < h; y++) {
            int rowShift = (rand() % 20 == 0) ? ((rand() % 60) - 30) : 0;
            for (int x = 0; x < w; x++) {
                int sx = (x + rowShift + w) % w;
                int gsx = (x + gx + rowShift + w) % w;
                int gsy = (y + gy + h) % h;

                COLORREF baseCol = buffer[y * w + sx];
                COLORREF greenCol = buffer[gsy * w + gsx];

                BYTE r = GetRValue(baseCol);
                BYTE g = GetGValue(greenCol);
                BYTE b = GetBValue(baseCol);

                pixels[y * w + x] = RGB(r, g, b);
            }
        }

        BitBlt(hdc, 0, 0, w, h, hdcMem, 0, 0, SRCCOPY);
        if (rand() % 3 == 0) {
            int ry = rand() % h;
            int rh = (rand() % 50) + 5;
            BitBlt(hdc, (rand() % 40) - 20, ry, w, rh, hdc, 0, ry, SRCINVERT);
        }
        ReleaseDC(NULL, hdc);
        Sleep(15);
    }
    return 0;
}
DWORD WINAPI Payload5(LPVOID lpParam) {
    int w = GetSystemMetrics(SM_CXSCREEN);
    int h = GetSystemMetrics(SM_CYSCREEN);
    while (true) {
        HDC hdc = GetDC(NULL);
        SetStretchBltMode(hdc, COLORONCOLOR);
        StretchBlt(hdc, -15, 0, w + 30, h, hdc, 0, 0, w, h, SRCCOPY);
        int stripX = rand() % w;
        int stripW = (rand() % 100) + 10;
        int offsetX = (rand() % 60) - 30;
        BitBlt(hdc, stripX + offsetX, 0, stripW, h, hdc, stripX, 0, SRCCOPY);
        ReleaseDC(NULL, hdc);
        Sleep(10);
    }
    return 0;
}
DWORD WINAPI Payload6(LPVOID lpParam) {
    int w = GetSystemMetrics(SM_CXSCREEN);
    int h = GetSystemMetrics(SM_CYSCREEN);
    while (true) {
        HDC hdc = GetDC(NULL);
        int blockIndex = 0;
        for (int y = 0; y < h; y += 100) {
            int bh = (y + 100 > h) ? (h - y) : 100;
            int shift = (blockIndex % 2 == 0) ? 15 : -15;
            BitBlt(hdc, shift, y, w, bh, hdc, 0, y, SRCCOPY);
            blockIndex++;
        }
        ReleaseDC(NULL, hdc);
        Sleep(15);
    }
    return 0;
}
DWORD WINAPI Payload7(LPVOID lpParam) {
    int w = GetSystemMetrics(SM_CXSCREEN);
    int h = GetSystemMetrics(SM_CYSCREEN);
    BITMAPINFO bmi = { { sizeof(BITMAPINFOHEADER), w, -h, 1, 32, BI_RGB } };
    COLORREF* pixels = NULL;
    HDC hdcScreen = GetDC(NULL);
    HDC hdcMem = CreateCompatibleDC(hdcScreen);
    HBITMAP hbm = CreateDIBSection(hdcScreen, &bmi, DIB_RGB_COLORS, (void**)&pixels, NULL, 0);
    SelectObject(hdcMem, hbm);
    ReleaseDC(NULL, hdcScreen);

    float time = 0.0f;
    while (true) {
        HDC hdc = GetDC(NULL);
        BitBlt(hdcMem, 0, 0, w, h, hdc, 0, 0, SRCCOPY);
        for (int y = 0; y < h; y++) {
            float rowHue = (float)y / (float)h * 0.5f + time;
            for (int x = 0; x < w; x++) {
                int idx = y * w + x;
                HSL hsl = RGBtoHSL(pixels[idx]);
                hsl.h = (float)fmod(rowHue + (float)x / (float)w * 0.5f, 1.0f);
                hsl.s = 0.8f;
                pixels[idx] = HSLtoRGB(hsl);
            }
        }
        time += 0.03f;
        if (time > 1.0f) time -= 1.0f;
        BitBlt(hdc, 0, 0, w, h, hdcMem, 0, 0, SRCCOPY);
        ReleaseDC(NULL, hdc);
        Sleep(10);
    }
    return 0;
}
int WINAPI WinMain(HINSTANCE hInstance, HINSTANCE hPrevInstance, LPSTR lpCmdLine, int nCmdShow) {
    srand((unsigned int)time(NULL));

    if (MessageBoxA(NULL, "WARNING!\n\nThis is a known as amr.exe, continiume?", "amr.exe", MB_YESNO | MB_ICONWARNING | MB_DEFBUTTON2) != IDYES) {
        return 0;
    }

    if (MessageBoxA(NULL, "FINAL WARNING!\n\nAre you sure?", "amr.exe", MB_YESNO | MB_ICONWARNING | MB_DEFBUTTON2) != IDYES) {
        return 0;
    }

    Sleep(2000);

    HANDLE s1 = CreateThread(NULL, 0, Sound1, NULL, 0, NULL);
    HANDLE p1 = CreateThread(NULL, 0, payload1, NULL, 0, NULL);
    Sleep(30000);
    TerminateThread(s1, 0);
    TerminateThread(p1, 0);
    CloseHandle(s1);
    CloseHandle(p1);
    InvalidateRect(NULL, NULL, TRUE);

    HANDLE s2 = CreateThread(NULL, 0, Sound2, NULL, 0, NULL);
    HANDLE p2 = CreateThread(NULL, 0, Payload2, NULL, 0, NULL);
    HANDLE f1 = CreateThread(NULL, 0, Figures, NULL, 0, NULL);
    Sleep(30000);
    TerminateThread(s2, 0);
    TerminateThread(p2, 0);
    TerminateThread(f1, 0);
    CloseHandle(s2);
    CloseHandle(p2);
    CloseHandle(f1);
    InvalidateRect(NULL, NULL, TRUE);

    HANDLE s3 = CreateThread(NULL, 0, Sound3, NULL, 0, NULL);
    HANDLE p3 = CreateThread(NULL, 0, Payload3, NULL, 0, NULL);
    HANDLE txt = CreateThread(NULL, 0, amr, NULL, 0, NULL);
    HANDLE f2 = CreateThread(NULL, 0, figures2, NULL, 0, NULL);
    Sleep(30000);
    TerminateThread(s3, 0);
    TerminateThread(p3, 0);
    TerminateThread(txt, 0);
    TerminateThread(f2, 0);
    CloseHandle(s3);
    CloseHandle(p3);
    CloseHandle(txt);
    CloseHandle(f2);
    InvalidateRect(NULL, NULL, TRUE);

    HANDLE s4 = CreateThread(NULL, 0, Sound4, NULL, 0, NULL);
    HANDLE p4 = CreateThread(NULL, 0, Payload4, NULL, 0, NULL);
    Sleep(30000);
    TerminateThread(s4, 0);
    TerminateThread(p4, 0);
    CloseHandle(s4);
    CloseHandle(p4);
    InvalidateRect(NULL, NULL, TRUE);

    HANDLE s5 = CreateThread(NULL, 0, Sound5, NULL, 0, NULL);
    HANDLE p5 = CreateThread(NULL, 0, Payload5, NULL, 0, NULL);
    Sleep(30000);
    TerminateThread(s5, 0);
    TerminateThread(p5, 0);
    CloseHandle(s5);
    CloseHandle(p5);
    InvalidateRect(NULL, NULL, TRUE);

    HANDLE s6 = CreateThread(NULL, 0, Sound6, NULL, 0, NULL);
    HANDLE p6 = CreateThread(NULL, 0, Payload6, NULL, 0, NULL);
    Sleep(30000);
    TerminateThread(s6, 0);
    TerminateThread(p6, 0);
    CloseHandle(s6);
    CloseHandle(p6);
    InvalidateRect(NULL, NULL, TRUE);

    HANDLE s7 = CreateThread(NULL, 0, Sound7, NULL, 0, NULL);
    HANDLE p7 = CreateThread(NULL, 0, Payload7, NULL, 0, NULL);
    Sleep(30000);
    TerminateThread(s7, 0);
    TerminateThread(p7, 0);
    CloseHandle(s7);
    CloseHandle(p7);
    InvalidateRect(NULL, NULL, TRUE);

    ExitProcess(0);
    return 0;
}
