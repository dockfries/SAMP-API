/*
	This is a SAMP (0.3.7-R2) API project file.
	Developer: LUCHARE <luchare.dev@gmail.com>

	See more here https://github.com/LUCHARE/SAMP-API

	Copyright (c) 2018 BlastHack Team <BlastHack.Net>. All rights reserved.
*/

#include "sampapi/0.3.7-R2/VehicleSelection.h"

SAMPAPI_BEGIN_V037R2

SAMPAPI_VAR CVehicle*& VehicleSelection::RefVehicle() {
    return *(CVehicle**)GetAddress(0x13BB64);
}

SAMPAPI_VAR int& VehicleSelection::RefSelectedModel() {
    return *(int*)GetAddress(0x1014B4);
}

void VehicleSelection::ResetVehicle() {
    ((void(__cdecl*)())GetAddress(0x997B0))();
}

void VehicleSelection::Process() {
    ((void(__cdecl*)())GetAddress(0x99B70))();
}

SAMPAPI_END
