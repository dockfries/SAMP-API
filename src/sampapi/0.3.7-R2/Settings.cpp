/*
	This is a SAMP (0.3.7-R2) API project file.
	Developer: LUCHARE <luchare.dev@gmail.com>

	See more here https://github.com/LUCHARE/SAMP-API

	Copyright (c) 2018 BlastHack Team <BlastHack.Net>. All rights reserved.
*/

#include "sampapi/0.3.7-R2/Settings.h"

SAMPAPI_BEGIN_V037R2

SAMPAPI_VAR Settings& RefSettings() {
    return *(Settings*)GetAddress(0x219768);
}

void Settings::Initialize() {
    ((void(__cdecl*)())GetAddress(0xB31C0))();
}

void Settings::GetFromCommandLine(const char* szLine, char* szBuffer) {
    ((void(__cdecl*)(const char*, char*))GetAddress(0xB2AC0))(szLine, szBuffer);
}

void Settings::GetFromQuotes(const char* szLine, char* szBuffer) {
    ((void(__cdecl*)(const char*, char*))GetAddress(0xB2B10))(szLine, szBuffer);
}

SAMPAPI_END
