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

// Urso fork: native window placement for the touch window, kept apart so that
// windows.h is not included by the Qt sources.

#ifndef URSONATIVE_H
#define URSONATIVE_H

#include <cstdint>

// Gives the native window a client area of exactly clientWidth x clientHeight physical pixels
// and puts it off the screen, to the left of the virtual desktop, without activating it.
// Returns false where this is not supported (anything but Windows) or when it failed.
bool UrsoPlaceOffscreen(uintptr_t nativeWindow, int clientWidth, int clientHeight);

#endif // URSONATIVE_H
