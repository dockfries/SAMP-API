/*
	This is a SAMP (0.3.7-R1) API project file.
	Developer: LUCHARE <luchare.dev@gmail.com>

	See more here https://github.com/LUCHARE/SAMP-API

	Copyright (c) 2018 BlastHack Team <BlastHack.Net>. All rights reserved.
*/

#include "sampapi/0.3.7-R1/CFont.h"

SAMPAPI_BEGIN_V037R1

CFont::CFont() {
    ((void(__thiscall*)(CFont*))GetAddress(0x671F0))(this);
}

CFont::CFont(ID3DXFont* pFont) {
    *(void**)this = (void*)GetAddress(0xD7FE0);
    m_pFont = pFont;
}

SAMPAPI_END
