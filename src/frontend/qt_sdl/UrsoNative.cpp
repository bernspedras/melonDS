/*
    Copyright 2016-2025 melonDS team

    This file is part of melonDS.

    melonDS is free software: you can redistribute it and/or modify it under
    the terms of the GNU General Public License as published by the Free
    Software Foundation, either version 3 of the License, or (at your option)
    any later version.

    melonDS is distributed in the hope that it will be useful, but WITHOUT ANY
    WARRANTY; without even the implied warranty of MERCHANTABILITY or FITNESS
    FOR A PARTICULAR PURPOSE. See the GNU General Public License for more details.

    You should have received a copy of the GNU General Public License along
    with melonDS. If not, see http://www.gnu.org/licenses/.
*/

// Urso fork: see UrsoNative.h

#include "UrsoNative.h"

#ifdef _WIN32

#ifndef WIN32_LEAN_AND_MEAN
#define WIN32_LEAN_AND_MEAN
#endif
#ifndef NOMINMAX
#define NOMINMAX
#endif
#include <windows.h>

bool UrsoPlaceOffscreen(uintptr_t nativeWindow, int clientWidth, int clientHeight)
{
    HWND hwnd = reinterpret_cast<HWND>(nativeWindow);
    if (!hwnd || !IsWindow(hwnd)) return false;

    RECT win, client;
    if (!GetWindowRect(hwnd, &win) || !GetClientRect(hwnd, &client)) return false;

    // the frame as it is now, so the outer size gives the wanted client size
    int frameW = (win.right - win.left) - (client.right - client.left);
    int frameH = (win.bottom - win.top) - (client.bottom - client.top);
    int outerW = clientWidth + frameW;
    int outerH = clientHeight + frameH;

    // left of the whole virtual desktop, with a margin, so no monitor shows any of it
    int x = GetSystemMetrics(SM_XVIRTUALSCREEN) - outerW - 64;
    int y = GetSystemMetrics(SM_YVIRTUALSCREEN);

    return SetWindowPos(hwnd, nullptr, x, y, outerW, outerH,
                        SWP_NOZORDER | SWP_NOACTIVATE | SWP_NOOWNERZORDER) != 0;
}

#else

bool UrsoPlaceOffscreen(uintptr_t, int, int)
{
    return false;
}

#endif
