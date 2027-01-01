/*
	This is a SAMP (0.3.7-R2) API project file.
	Developer: LUCHARE <luchare.dev@gmail.com>

	See more here https://github.com/LUCHARE/SAMP-API

	Copyright (c) 2018 BlastHack Team <BlastHack.Net>. All rights reserved.
*/

#include "sampapi/0.3.7-R2/CAudio.h"

SAMPAPI_BEGIN_V037R2

int CAudio::GetRadioStation() {
    return ((int(__thiscall*)(CAudio*))GetAddress(0x9D840))(this);
}

void CAudio::StartRadio(int nStation) {
    ((void(__thiscall*)(CAudio*, int))GetAddress(0x9D870))(this, nStation);
}

void CAudio::StopRadio() {
    ((void(__thiscall*)(CAudio*))GetAddress(0x9D890))(this);
}

float CAudio::GetRadioVolume() {
    return ((float(__thiscall*)(CAudio*))GetAddress(0x9D8B0))(this);
}

void CAudio::StopOutdoorAmbienceTrack() {
    ((void(__thiscall*)(CAudio*))GetAddress(0x9D8C0))(this);
}

void CAudio::SetOutdoorAmbienceTrack(int nSound) {
    ((void(__thiscall*)(CAudio*, int))GetAddress(0x9D8D0))(this, nSound);
}

void CAudio::Play(int nSound, CVector location) {
    ((void(__thiscall*)(CAudio*, int, CVector))GetAddress(0x9D8F0))(this, nSound, location);
}

SAMPAPI_END
