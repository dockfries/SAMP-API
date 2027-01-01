/*
	This is a SAMP (0.3.7-R2) API project file.
	Developer: LUCHARE <luchare.dev@gmail.com>

	See more here https://github.com/LUCHARE/SAMP-API

	Copyright (c) 2018 BlastHack Team <BlastHack.Net>. All rights reserved.
*/

#include "sampapi/0.3.7-R2/KeyStuff.h"

SAMPAPI_BEGIN_V037R2

SAMPAPI_VAR CPad& KeyStuff::RefLocalPlayerKeys() {
    return *(CPad*)GetAddress(0x13D2C8);
}

SAMPAPI_VAR CPad* KeyStuff::ArrayPlayerKeys() {
    return (CPad*)GetAddress(0x13D400);
}

SAMPAPI_VAR CPad*& KeyStuff::RefInternalKeys() {
    return *(CPad**)GetAddress(0x1016E8);
}

SAMPAPI_VAR bool*& KeyStuff::RefDriveByLeft() {
    return *(bool**)GetAddress(0x1016EC);
}

SAMPAPI_VAR bool*& KeyStuff::RefDriveByRight() {
    return *(bool**)GetAddress(0x1016F0);
}

SAMPAPI_VAR bool& KeyStuff::RefSavedDriveByLeft() {
    return *(bool*)GetAddress(0x14D0A8);
}

SAMPAPI_VAR bool& KeyStuff::RefSavedDriveByRight() {
    return *(bool*)GetAddress(0x14D0A9);
}

void KeyStuff::Initialize() {
    ((void(__cdecl*)())GetAddress(0xA2410))();
}

void KeyStuff::UpdateKeys() {
    ((void(__cdecl*)())GetAddress(0xA2430))();
}

void KeyStuff::ApplyKeys() {
    ((void(__cdecl*)())GetAddress(0xA2470))();
}

void KeyStuff::SetKeys(int nPlayer, const CPad* pKeys) {
    ((void(__cdecl*)(int, const CPad*))GetAddress(0xA24B0))(nPlayer, pKeys);
}

void KeyStuff::ApplyKeys(int nPlayer) {
    ((void(__cdecl*)(int))GetAddress(0xA24D0))(nPlayer);
}

CPad* KeyStuff::GetInternalKeys() {
    return ((::CPad * (__cdecl*)()) GetAddress(0xA2520))();
}

CPad* KeyStuff::GetKeys() {
    return ((::CPad * (__cdecl*)()) GetAddress(0xA2530))();
}

CPad* KeyStuff::GetKeys(int nPlayer) {
    return ((::CPad * (__cdecl*)(int)) GetAddress(0xA2540))(nPlayer);
}

void KeyStuff::ResetKeys(int nPlayer) {
    ((void(__cdecl*)(int))GetAddress(0xA2550))(nPlayer);
}

void KeyStuff::ResetInternalKeys() {
    ((void(__cdecl*)())GetAddress(0xA2570))();
}

SAMPAPI_END
