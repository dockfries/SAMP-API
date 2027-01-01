/*
	This is a SAMP (0.3.7-R2) API project file.
	Developer: LUCHARE <luchare.dev@gmail.com>

	See more here https://github.com/LUCHARE/SAMP-API

	Copyright (c) 2018 BlastHack Team <BlastHack.Net>. All rights reserved.
*/

#include "sampapi/0.3.7-R2/GUI.h"

SAMPAPI_BEGIN_V037R2

SAMPAPI_VAR CDXUTDialogResourceManager*& GUI::RefResourceMgr() {
    return *(CDXUTDialogResourceManager**)GetAddress(0x21A188);
}

SAMPAPI_VAR CDXUTDialog*& GUI::RefGameUi() {
    return *(CDXUTDialog**)GetAddress(0x21A18C);
}

SAMPAPI_VAR CDXUTDialog*& GUI::RefScoreboard() {
    return *(CDXUTDialog**)GetAddress(0x21A190);
}

SAMPAPI_VAR CDXUTDialog*& GUI::RefDialog() {
    return *(CDXUTDialog**)GetAddress(0x21A198);
}

SAMPAPI_VAR CDXUTDialog*& GUI::RefClassSelection() {
    return *(CDXUTDialog**)GetAddress(0x21A194);
}

SAMPAPI_VAR IDirect3DSurface9*& GUI::RefCursor() {
    return *(IDirect3DSurface9**)GetAddress(0x21A1A0);
}

SAMPAPI_VAR IDirect3DDevice9*& GUI::RefDevice() {
    return *(IDirect3DDevice9**)GetAddress(0x21A0B0);
}

void GUI::Initialize() {
    ((void(__cdecl*)())GetAddress(0xB4190))();
}

void GUI::OnLostDevice() {
    ((void(__cdecl*)())GetAddress(0xB2B50))();
}

void GUI::OnResetDevice() {
    ((void(__cdecl*)())GetAddress(0xB2DB0))();
}

void GUI::GameUIEventHandler(unsigned int nEvent, int nControlId, CDXUTControl* pControl, void* pUserContext) {
    ((void(__stdcall*)(unsigned int, int, CDXUTControl*, void*))GetAddress(0xB40B0))(nEvent, nControlId, pControl, pUserContext);
}

void GUI::ScoreboardEventHandler(unsigned int nEvent, int nControlId, CDXUTControl* pControl, void* pUserContext) {
    ((void(__stdcall*)(unsigned int, int, CDXUTControl*, void*))GetAddress(0xB40F0))(nEvent, nControlId, pControl, pUserContext);
}

void GUI::DialogEventHandler(unsigned int nEvent, int nControlId, CDXUTControl* pControl, void* pUserContext) {
    ((void(__stdcall*)(unsigned int, int, CDXUTControl*, void*))GetAddress(0xB4020))(nEvent, nControlId, pControl, pUserContext);
}

void GUI::ClassSelectorEventHandler(unsigned int nEvent, int nControlId, CDXUTControl* pControl, void* pUserContext) {
    ((void(__stdcall*)(unsigned int, int, CDXUTControl*, void*))GetAddress(0xB4120))(nEvent, nControlId, pControl, pUserContext);
}

SAMPAPI_END
