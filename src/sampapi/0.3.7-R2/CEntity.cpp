/*
	This is a SAMP (0.3.7-R2) API project file.
	Developer: LUCHARE <luchare.dev@gmail.com>

	See more here https://github.com/LUCHARE/SAMP-API

	Copyright (c) 2018 BlastHack Team <BlastHack.Net>. All rights reserved.
*/

#include "sampapi/0.3.7-R2/CEntity.h"

SAMPAPI_BEGIN_V037R2

CEntity::CEntity() {
    ((void(__thiscall*)(CEntity*))GetAddress(0x97CB0))(this);
}

CEntity::~CEntity() {
}

void CEntity::GetMatrix(CMatrix* pMatrix) {
    ((void(__thiscall*)(CEntity*, CMatrix*))GetAddress(0x9A1F0))(this, pMatrix);
}

void CEntity::SetMatrix(CMatrix matrix) {
    ((void(__thiscall*)(CEntity*, CMatrix))GetAddress(0x9A2A0))(this, matrix);
}

void CEntity::GetSpeed(CVector* pVec) {
    ((void(__thiscall*)(CEntity*, CVector*))GetAddress(0x9A3C0))(this, pVec);
}

void CEntity::SetSpeed(CVector vec) {
    ((void(__thiscall*)(CEntity*, CVector))GetAddress(0x9A3F0))(this, vec);
}

void CEntity::GetTurnSpeed(CVector* pVec) {
    ((void(__thiscall*)(CEntity*, CVector*))GetAddress(0x9A510))(this, pVec);
}

void CEntity::SetTurnSpeed(CVector vec) {
    ((void(__thiscall*)(CEntity*, CVector))GetAddress(0x9A540))(this, vec);
}

void CEntity::ApplyTurnSpeed() {
    ((void(__thiscall*)(CEntity*))GetAddress(0x9A570))(this);
}

float CEntity::GetDistanceFromCentreOfMassToBaseOfModel() {
    return ((float(__thiscall*)(CEntity*))GetAddress(0x9A590))(this);
}

void CEntity::GetBoundCentre(CVector* pVec) {
    ((void(__thiscall*)(CEntity*, CVector*))GetAddress(0x9A5D0))(this, pVec);
}

void CEntity::SetModelIndex(int nModel) {
    ((void(__thiscall*)(CEntity*, int))GetAddress(0x9A630))(this, nModel);
}

int CEntity::GetModelIndex() {
    return ((int(__thiscall*)(CEntity*))GetAddress(0x9A710))(this);
}

void CEntity::Teleport(CVector position) {
    ((void(__thiscall*)(CEntity*, CVector))GetAddress(0x9A720))(this, position);
}

float CEntity::GetDistanceToLocalPlayer() {
    return ((float(__thiscall*)(CEntity*))GetAddress(0x9A7A0))(this);
}

float CEntity::GetDistanceToCamera() {
    return ((float(__thiscall*)(CEntity*))GetAddress(0x9A870))(this);
}

float CEntity::GetDistanceToPoint(CVector position) {
    return ((float(__thiscall*)(CEntity*, CVector))GetAddress(0x9A990))(this, position);
}

BOOL CEntity::DoesExist() {
    return ((BOOL(__thiscall*)(CEntity*))GetAddress(0x9AAB0))(this);
}

BOOL CEntity::EnforceWorldBoundries(float fPX, float fZX, float fPY, float fNY) {
    return ((BOOL(__thiscall*)(CEntity*, float, float, float, float))GetAddress(0x9AB00))(this, fPX, fZX, fPY, fNY);
}

BOOL CEntity::HasExceededWorldBoundries(float fPX, float fZX, float fPY, float fNY) {
    return ((BOOL(__thiscall*)(CEntity*, float, float, float, float))GetAddress(0x9ACA0))(this, fPX, fZX, fPY, fNY);
}

void CEntity::GetEulerInverted(float* x, float* y, float* z) {
    ((void(__thiscall*)(CEntity*, float*, float*, float*))GetAddress(0x9AFD0))(this, x, y, z);
}

BOOL CEntity::IsIgnored() {
    return ((BOOL(__thiscall*)(CEntity*))GetAddress(0x9B3C0))(this);
}

BOOL CEntity::IsStationary() {
    return ((BOOL(__thiscall*)(CEntity*))GetAddress(0x9B4C0))(this);
}

BOOL CEntity::GetCollisionFlag() {
    return ((BOOL(__thiscall*)(CEntity*))GetAddress(0x9AD40))(this);
}

void CEntity::SetCollisionFlag(BOOL bEnable) {
    ((void(__thiscall*)(CEntity*, BOOL))GetAddress(0x9AD10))(this, bEnable);
}

RwObject* CEntity::GetRwObject() {
    return ((::RwObject * (__thiscall*)(CEntity*)) GetAddress(0x9B140))(this);
}

void CEntity::DeleteRwObject() {
    ((void(__thiscall*)(CEntity*))GetAddress(0x9B290))(this);
}

void CEntity::UpdateRwFrame() {
    ((void(__thiscall*)(CEntity*))GetAddress(0x9A360))(this);
}

float CEntity::GetDistanceToLocalPlayerNoHeight() {
    return ((float(__thiscall*)(CEntity*))GetAddress(0x9A8D0))(this);
}

void CEntity::SetCollisionProcessed(BOOL bProcessed) {
    ((void(__thiscall*)(CEntity*, BOOL))GetAddress(0x9AD60))(this, bProcessed);
}

SAMPAPI_END
