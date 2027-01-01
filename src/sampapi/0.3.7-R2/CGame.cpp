/*
	This is a SAMP (0.3.7-R2) API project file.
	Developer: LUCHARE <luchare.dev@gmail.com>

	See more here https://github.com/LUCHARE/SAMP-API

	Copyright (c) 2018 BlastHack Team <BlastHack.Net>. All rights reserved.
*/

#include "sampapi/0.3.7-R2/CGame.h"

SAMPAPI_BEGIN_V037R2

SAMPAPI_VAR char*& CGame::RefGameTextMessage() {
    return *(char**)GetAddress(0x13BEFC);
}

SAMPAPI_VAR BOOL* CGame::ArrayUsedPlayerSlots() {
    return (BOOL*)GetAddress(0x13BF08);
}

SAMPAPI_VAR CGame*& RefGame() {
    return *(CGame**)GetAddress(0x21A114);
}

CGame::CGame() {
    ((void(__thiscall*)(CGame*))GetAddress(0x9B660))(this);
}

CPed* CGame::GetPlayerPed() {
    return ((CPed * (__thiscall*)(CGame*)) GetAddress(0x1010))(this);
}

float CGame::FindGroundZ(CVector vPoint) {
    return ((float(__thiscall*)(CGame*, CVector))GetAddress(0x9BAE0))(this, vPoint);
}

void CGame::SetCursorMode(int nMode, BOOL bImmediatelyHideCursor) {
    ((void(__thiscall*)(CGame*, int, BOOL))GetAddress(0x9BDD0))(this, nMode, bImmediatelyHideCursor);
}

void CGame::InitGame() {
    ((void(__thiscall*)(CGame*))GetAddress(0x9BF70))(this);
}

void CGame::StartGame() {
    ((void(__thiscall*)(CGame*))GetAddress(0x9BFC0))(this);
}

BOOL CGame::IsMenuVisible() {
    return ((BOOL(__thiscall*)(CGame*))GetAddress(0x9C000))(this);
}

BOOL CGame::IsStarted() {
    return ((BOOL(__thiscall*)(CGame*))GetAddress(0x9C010))(this);
}

void CGame::RequestModel(int nModel, int nLoadingStream) {
    ((void(__thiscall*)(CGame*, int, int))GetAddress(0x9C020))(this, nModel, nLoadingStream);
}

void CGame::LoadRequestedModels() {
    ((void(__thiscall*)(CGame*))GetAddress(0x9C040))(this);
}

BOOL CGame::IsModelAvailable(int nModel) {
    return ((BOOL(__thiscall*)(CGame*, int))GetAddress(0x9C050))(this, nModel);
}

void CGame::ReleaseModel(int nModel, bool bGameFunc) {
    ((void(__thiscall*)(CGame*, int, bool))GetAddress(0x9C070))(this, nModel, bGameFunc);
}

void CGame::SetWorldTime(char nHour, char nMinute) {
    ((void(__thiscall*)(CGame*, char, char))GetAddress(0x9C140))(this, nHour, nMinute);
}

void CGame::GetWorldTime(char* nHour, char* nMinute) {
    ((void(__thiscall*)(CGame*, char*, char*))GetAddress(0x9C170))(this, nHour, nMinute);
}

void CGame::LetTimeGo(bool bLet) {
    ((void(__thiscall*)(CGame*, bool))GetAddress(0x9C190))(this, bLet);
}

void CGame::SetWorldWeather(char nWeather) {
    ((void(__thiscall*)(CGame*, char))GetAddress(0x9C1D0))(this, nWeather);
}

void CGame::SetFrameLimiter(int nValue) {
    ((void(__thiscall*)(CGame*, int))GetAddress(0x9C240))(this, nValue);
}

void CGame::SetMaxStats() {
    ((void(__thiscall*)(CGame*))GetAddress(0x9C270))(this);
}

void CGame::DisableTrainTraffic() {
    ((void(__thiscall*)(CGame*))GetAddress(0x9C2A0))(this);
}

void CGame::RefreshRenderer(float fX, float fY) {
    ((void(__thiscall*)(CGame*, float, float))GetAddress(0x9C2B0))(this, fX, fY);
}

void CGame::RequestAnimation(const char* szFile) {
    ((void(__thiscall*)(CGame*, const char*))GetAddress(0x9C2E0))(this, szFile);
}

BOOL CGame::IsAnimationLoaded(const char* szFile) {
    return ((BOOL(__thiscall*)(CGame*, const char*))GetAddress(0x9C300))(this, szFile);
}

void CGame::ReleaseAnimation(const char* szFile) {
    ((void(__thiscall*)(CGame*, const char*))GetAddress(0x9C320))(this, szFile);
}

void CGame::DisplayGameText(const char* szText, int nTime, int nSize) {
    ((void(__thiscall*)(CGame*, const char*, int, int))GetAddress(0x9C370))(this, szText, nTime, nSize);
}

void CGame::DeleteRacingCheckpoint() {
    ((void(__thiscall*)(CGame*))GetAddress(0x9C3C0))(this);
}

GTAREF CGame::CreateMarker(int nIcon, CVector vPosition, int nColor, int nType) {
    return ((GTAREF(__thiscall*)(CGame*, int, CVector, int, int))GetAddress(0x9C3F0))(this, nIcon, vPosition, nColor, nType);
}

void CGame::DeleteMarker(GTAREF handle) {
    ((void(__thiscall*)(CGame*, GTAREF))GetAddress(0x9C520))(this, handle);
}

char CGame::GetCurrentInterior() {
    return ((char(__thiscall*)(CGame*))GetAddress(0x9C540))(this);
}

void CGame::UpdateFarClippingPlane() {
    ((void(__thiscall*)(CGame*))GetAddress(0x9C560))(this);
}

void CGame::IncreasePlayerMoney(int nInc) {
    ((void(__thiscall*)(CGame*, int))GetAddress(0x9C5D0))(this, nInc);
}

int CGame::GetPlayerMoney() {
    return ((int(__thiscall*)(CGame*))GetAddress(0x9C5F0))(this);
}

const char* CGame::GetWeaponName(int nWeapon) {
    return ((const char*(__thiscall*)(CGame*, int))GetAddress(0x9C600))(this, nWeapon);
}

void CGame::CreatePickup(int nModel, int nType, CVector vPosition, GTAREF* handle) {
    ((void(__thiscall*)(CGame*, int, int, CVector, GTAREF*))GetAddress(0x9C850))(this, nModel, nType, vPosition, handle);
}

GTAREF CGame::CreateWeaponPickup(int nModel, int nAmmo, CVector vPosition) {
    return ((GTAREF(__thiscall*)(CGame*, int, int, CVector))GetAddress(0x9C920))(this, nModel, nAmmo, vPosition);
}

IDirect3DDevice9* CGame::GetDevice() {
    return ((IDirect3DDevice9 * (__thiscall*)(CGame*)) GetAddress(0x9C9C0))(this);
}

void CGame::Restart() {
    ((void(__thiscall*)(CGame*))GetAddress(0x9CA00))(this);
}

CWeaponInfo* CGame::GetWeaponInfo(int nWeapon, int nSkill) {
    return ((CWeaponInfo * (__thiscall*)(CGame*, int, int)) GetAddress(0x9CA30))(this, nWeapon, nSkill);
}

void CGame::SetWorldGravity(float fValue) {
    ((void(__thiscall*)(CGame*, float))GetAddress(0x9CA50))(this, fValue);
}

void CGame::SetWantedLevel(char nLevel) {
    ((void(__thiscall*)(CGame*, char))GetAddress(0x9CA70))(this, nLevel);
}

void CGame::SetNumberOfIntroTextLinesThisFrame(unsigned short nValue) {
    ((void(__thiscall*)(CGame*, unsigned short))GetAddress(0x9CA80))(this, nValue);
}

void CGame::DrawGangZone(float* pPos, char nColor) {
    ((void(__thiscall*)(CGame*, float*, char))GetAddress(0x9CA90))(this, pPos, nColor);
}

void CGame::EnableZoneDisplaying(bool bEnable) {
    ((void(__thiscall*)(CGame*, bool))GetAddress(0x9CB70))(this, bEnable);
}

void CGame::EnableStuntBonus(bool bEnable) {
    ((void(__thiscall*)(CGame*, bool))GetAddress(0x9CB90))(this, bEnable);
}

void CGame::LoadScene(const char* szFile) {
    ((void(__thiscall*)(CGame*, const char*))GetAddress(0x9CC00))(this, szFile);
}

int CGame::GetUsedMemory() {
    return ((int(__thiscall*)(CGame*))GetAddress(0x9CC20))(this);
}

int CGame::GetStreamingMemory() {
    return ((int(__thiscall*)(CGame*))GetAddress(0x9CC30))(this);
}

void CGame::SetRequiredVehicleModels(unsigned char* pModelCount) {
    ((void(__thiscall*)(CGame*, unsigned char*))GetAddress(0x9CC60))(this, pModelCount);
}

int CGame::GetTimer() {
    return ((int(__thiscall*)(CGame*))GetAddress(0x9CD80))(this);
}

void CGame::LoadAnimationsAndModels() {
    ((void(__thiscall*)(CGame*))GetAddress(0x9CEB0))(this);
}

void CGame::LoadCollisionFile(const char* szFile) {
    ((void(__thiscall*)(CGame*, const char*))GetAddress(0x9D190))(this, szFile);
}

void CGame::LoadCullZone(const char* szLine) {
    ((void(__thiscall*)(CGame*, const char*))GetAddress(0x9D1B0))(this, szLine);
}

BOOL CGame::UsingGamepad() {
    return ((BOOL(__thiscall*)(CGame*))GetAddress(0x9D1D0))(this);
}

void CGame::DisableAutoAiming() {
    ((void(__thiscall*)(CGame*))GetAddress(0x9D1E0))(this);
}

void CGame::EnableHUD(BOOL bEnable) {
    ((void(__thiscall*)(CGame*, BOOL))GetAddress(0x9D3C0))(this, bEnable);
}

void CGame::SetCheckpoint(CVector* pPos, CVector* pSize) {
    ((void(__thiscall*)(CGame*, CVector*, CVector*))GetAddress(0x9D3F0))(this, pPos, pSize);
}

void CGame::CreateRacingCheckpoint() {
    ((void(__thiscall*)(CGame*))GetAddress(0x9D4B0))(this);
}

void CGame::ProcessCheckpoints() {
    ((void(__thiscall*)(CGame*))GetAddress(0x9D530))(this);
}

void CGame::ResetMoney() {
    ((void(__thiscall*)(CGame*))GetAddress(0x9D6D0))(this);
}

void CGame::SetRacingCheckpoint(int nType, CVector* pCurrentPos, CVector* pNextPos, float fSize) {
    ((void(__thiscall*)(CGame*, int, CVector*, CVector*, float))GetAddress(0x9D710))(this, nType, pCurrentPos, pNextPos, fSize);
}

void CGame::EnableRadar(BOOL bEnable) {
    ((void(__thiscall*)(CGame*, BOOL))GetAddress(0x9C350))(this, bEnable);
}

void* CGame::GetWindowHandle() {
    return ((void*(__thiscall*)(CGame*))GetAddress(0x2D00))(this);
}

CAudio* CGame::GetAudio() {
    return ((CAudio * (__thiscall*)(CGame*)) GetAddress(0x2D10))(this);
}

CCamera* CGame::GetCamera() {
    return ((CCamera * (__thiscall*)(CGame*)) GetAddress(0x2D20))(this);
}

BOOL CGame::DoesHeadMoves() {
    return ((BOOL(__thiscall*)(CGame*))GetAddress(0x2D30))(this);
}

void CGame::EnableClock(bool bEnable) {
    ((void(__thiscall*)(CGame*, bool))GetAddress(0x9CAB0))(this, bEnable);
}

void CGame::Sleep(int elapsed, int fpsLimit) {
    ((void(__thiscall*)(CGame*, int, int))GetAddress(0x9B770))(this, elapsed, fpsLimit);
}

CPed* CGame::CreatePed(int nModel, CVector position, float fRotation, int a6, int a7) {
    return ((CPed * (__thiscall*)(CGame*, int, CVector, float, int, int)) GetAddress(0x9B7F0))(this, nModel, position, fRotation, a6, a7);
}

BOOL CGame::RemovePed(CPed* pPed) {
    return ((BOOL(__thiscall*)(CGame*, CPed*))GetAddress(0x9B8F0))(this, pPed);
}

CVehicle* CGame::CreateVehicle(int nModel, CVector position, float fRotation, BOOL bHasSiren) {
    return ((CVehicle * (__thiscall*)(CGame*, int, CVector, float, BOOL)) GetAddress(0x9B930))(this, nModel, position, fRotation, bHasSiren);
}

CObject* CGame::CreateObject(int nModel, CVector position, CVector rotation, float fDrawDistance) {
    return ((CObject * (__thiscall*)(CGame*, int, CVector, CVector, float)) GetAddress(0x9BA10))(this, nModel, position, rotation, fDrawDistance);
}

void CGame::ProcessInputEnabling() {
    ((void(__thiscall*)(CGame*))GetAddress(0x9BCB0))(this);
}

void CGame::ProcessFrameLimiter() {
    ((void(__thiscall*)(CGame*))GetAddress(0x9D220))(this);
}

SAMPAPI_END
