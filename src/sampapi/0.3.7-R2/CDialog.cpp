/*
	This is a SAMP (0.3.7-R2) API project file.
	Developer: LUCHARE <luchare.dev@gmail.com>

	See more here https://github.com/LUCHARE/SAMP-API

	Copyright (c) 2018 BlastHack Team <BlastHack.Net>. All rights reserved.
*/

#include "sampapi/0.3.7-R2/CDialog.h"

SAMPAPI_BEGIN_V037R2

SAMPAPI_VAR CDialog*& RefDialog() {
    return *(CDialog**)GetAddress(0x21A0C0);
}

CDialog::CDialog(IDirect3DDevice9* pDevice) {
    ((void(__thiscall*)(CDialog*, IDirect3DDevice9*))GetAddress(0x6AEE0))(this, pDevice);
}

void CDialog::GetScreenRect(CRect* pRect) {
    ((void(__thiscall*)(CDialog*, CRect*))GetAddress(0x6B110))(this, pRect);
}

int CDialog::GetTextScreenLength(const char* szString) {
    return ((int(__thiscall*)(CDialog*, const char*))GetAddress(0x6B140))(this, szString);
}

void CDialog::Hide() {
    ((void(__thiscall*)(CDialog*))GetAddress(0x6B2C0))(this);
}

void CDialog::ResetDialogControls(CDXUTDialog* pDialog) {
    ((void(__thiscall*)(CDialog*, CDXUTDialog*))GetAddress(0x6B480))(this, pDialog);
}

void CDialog::Show(int nId, int nType, const char* szCaption, const char* szText, const char* szLeftButton, const char* szRightButton, BOOL bServerside) {
    ((void(__thiscall*)(CDialog*, int, int, const char*, const char*, const char*, const char*, BOOL))GetAddress(0x6BA70))(this, nId, nType, szCaption, szText, szLeftButton, szRightButton, bServerside);
}

void CDialog::Close(char nProcessButton) {
    ((void(__thiscall*)(CDialog*, char))GetAddress(0x6C0F0))(this, nProcessButton);
}

void CDialog::Draw() {
    ((void(__thiscall*)(CDialog*))GetAddress(0x6B2F0))(this);
}

SAMPAPI_END
