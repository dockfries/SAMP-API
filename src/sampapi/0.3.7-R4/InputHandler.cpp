/*
	This is a SAMP (0.3.7-R4) API project file.
	Developers: LUCHARE <luchare.dev@gmail.com>, Northn

	See more here https://github.com/LUCHARE/SAMP-API

	Copyright (c) 2018 BlastHack Team <BlastHack.Net>. All rights reserved.
*/

#include "sampapi/0.3.7-R4/InputHandler.h"

SAMPAPI_BEGIN_V037R4

SAMPAPI_VAR void*& InputHandler::RefPrevWindowProc() {
    return *(void**)GetAddress(0x12DE60);
}

SAMPAPI_VAR unsigned int& InputHandler::RefAntiCheatDetectCount() {
    return *(unsigned int*)GetAddress(0x26EA48);
}

int InputHandler::WindowProc(void* hWnd, unsigned int uMsg, unsigned int wParam, long lParam) {
    return ((int(__stdcall*)(void*, unsigned int, unsigned int, long))GetAddress(0x61610))(hWnd, uMsg, wParam, lParam);
}

BOOL InputHandler::KeyPressHandler(unsigned int nKey) {
    return ((BOOL(__cdecl*)(unsigned int))GetAddress(0x61320))(nKey);
}

BOOL InputHandler::CharInputHandler(unsigned int nChar) {
    return ((BOOL(__cdecl*)(unsigned int))GetAddress(0x61550))(nChar);
}

BOOL InputHandler::Initialize() {
    return ((BOOL(__cdecl*)())GetAddress(0x61E80))();
}

void SwitchWindowedMode() {
    ((void(__cdecl*)())GetAddress(0x612D0))();
}

SAMPAPI_END
