/*
	This is a SAMP (0.3.7-R4) API project file.
	Developers: LUCHARE <luchare.dev@gmail.com>, Northn

	See more here https://github.com/LUCHARE/SAMP-API

	Copyright (c) 2018 BlastHack Team <BlastHack.Net>. All rights reserved.
*/

#include "sampapi/0.3.7-R4/RPCHandlers.h"

SAMPAPI_BEGIN_V037R4

void RPCHandlers::ScrSetPlayerSkillLevel(RPCParameters* pParams) {
    ((void(*)(RPCParameters*))GetAddress(0xF5B0))(pParams);
}

void RPCHandlers::ScrCreate3DTextLabel(RPCParameters* pParams) {
    ((void(*)(RPCParameters*))GetAddress(0xF6F0))(pParams);
}

void RPCHandlers::ScrDestroy3DTextLabel(RPCParameters* pParams) {
    ((void(*)(RPCParameters*))GetAddress(0xF8A0))(pParams);
}

void RPCHandlers::ScrChatBubble(RPCParameters* pParams) {
    ((void(*)(RPCParameters*))GetAddress(0xF960))(pParams);
}

void RPCHandlers::ScrShowDialog(RPCParameters* pParams) {
    ((void(*)(RPCParameters*))GetAddress(0xFAD0))(pParams);
}

void RPCHandlers::ScrSetCheckpoint(RPCParameters* pParams) {
    ((void(*)(RPCParameters*))GetAddress(0x10150))(pParams);
}

void RPCHandlers::ScrDisableCheckpoint(RPCParameters* pParams) {
    ((void(*)(RPCParameters*))GetAddress(0xE570))(pParams);
}

void RPCHandlers::ScrSetRaceCheckpoint(RPCParameters* pParams) {
    ((void(*)(RPCParameters*))GetAddress(0x10260))(pParams);
}

void RPCHandlers::ScrDisableRaceCheckpoint(RPCParameters* pParams) {
    ((void(*)(RPCParameters*))GetAddress(0xE580))(pParams);
}

void RPCHandlers::UpdateScoresPingsIps(RPCParameters* pParams) {
    ((void(*)(RPCParameters*))GetAddress(0x103C0))(pParams);
}

void RPCHandlers::SrvNetStats(RPCParameters* pParams) {
    ((void(*)(RPCParameters*))GetAddress(0xE590))(pParams);
}

void RPCHandlers::ScrGamemodeRestart(RPCParameters* pParams) {
    ((void(*)(RPCParameters*))GetAddress(0xE620))(pParams);
}

void RPCHandlers::ConnectionRejected(RPCParameters* pParams) {
    ((void(*)(RPCParameters*))GetAddress(0x10520))(pParams);
}

void RPCHandlers::ScrClientMessage(RPCParameters* pParams) {
    ((void(*)(RPCParameters*))GetAddress(0xEF60))(pParams);
}

void RPCHandlers::ScrSetWorldTime(RPCParameters* pParams) {
    ((void(*)(RPCParameters*))GetAddress(0xEEC0))(pParams);
}

void RPCHandlers::ScrCreatePickup(RPCParameters* pParams) {
    ((void(*)(RPCParameters*))GetAddress(0xF050))(pParams);
}

void RPCHandlers::ScrDestroyPickup(RPCParameters* pParams) {
    ((void(*)(RPCParameters*))GetAddress(0xF110))(pParams);
}

void RPCHandlers::ScrDestroyWeaponPickup(RPCParameters* pParams) {
    ((void(*)(RPCParameters*))GetAddress(0xF1B0))(pParams);
}

void RPCHandlers::ScmEvent(RPCParameters* pParams) {
    ((void(*)(RPCParameters*))GetAddress(0xF250))(pParams);
}

void RPCHandlers::ScrSetWeather(RPCParameters* pParams) {
    ((void(*)(RPCParameters*))GetAddress(0xF340))(pParams);
}

void RPCHandlers::ScrSetPlayerTime(RPCParameters* pParams) {
    ((void(*)(RPCParameters*))GetAddress(0xF3F0))(pParams);
}

void RPCHandlers::ScrToggleClock(RPCParameters* pParams) {
    ((void(*)(RPCParameters*))GetAddress(0xF4D0))(pParams);
}

void RPCHandlers::ScrSetIngameTimer(RPCParameters* pParams) {
    ((void(*)(RPCParameters*))GetAddress(0xFF10))(pParams);
}

void RPCHandlers::ScrWorldPlayerAdd(RPCParameters* pParams) {
    ((void(*)(RPCParameters*))GetAddress(0x10AE0))(pParams);
}

void RPCHandlers::ScrWorldPlayerDeath(RPCParameters* pParams) {
    ((void(*)(RPCParameters*))GetAddress(0x10D20))(pParams);
}

void RPCHandlers::ScrWorldPlayerRemove(RPCParameters* pParams) {
    ((void(*)(RPCParameters*))GetAddress(0x10DE0))(pParams);
}

void RPCHandlers::ScrWorldVehicleAdd(RPCParameters* pParams) {
    ((void(*)(RPCParameters*))GetAddress(0xE640))(pParams);
}

void RPCHandlers::ScrWorldVehicleRemove(RPCParameters* pParams) {
    ((void(*)(RPCParameters*))GetAddress(0x10EC0))(pParams);
}

void RPCHandlers::DamageVehicle(RPCParameters* pParams) {
    ((void(*)(RPCParameters*))GetAddress(0x111A0))(pParams);
}

void RPCHandlers::ScrSetVehicleParamsEx(RPCParameters* pParams) {
    ((void(*)(RPCParameters*))GetAddress(0x112D0))(pParams);
}

void RPCHandlers::EnterVehicle(RPCParameters* pParams) {
    ((void(*)(RPCParameters*))GetAddress(0x115B0))(pParams);
}

void RPCHandlers::ExitVehicle(RPCParameters* pParams) {
    ((void(*)(RPCParameters*))GetAddress(0x116D0))(pParams);
}

void RPCHandlers::ScrServerJoin(RPCParameters* pParams) {
    ((void(*)(RPCParameters*))GetAddress(0xFCC0))(pParams);
}

void RPCHandlers::ScrServerQuit(RPCParameters* pParams) {
    ((void(*)(RPCParameters*))GetAddress(0xFE50))(pParams);
}

void RPCHandlers::ScrInitGame(RPCParameters* pParams) {
    ((void(*)(RPCParameters*))GetAddress(0x10640))(pParams);
}

void RPCHandlers::Chat(RPCParameters* pParams) {
    ((void(*)(RPCParameters*))GetAddress(0x122D0))(pParams);
}

void RPCHandlers::RequestClass(RPCParameters* pParams) {
    ((void(*)(RPCParameters*))GetAddress(0xFFB0))(pParams);
}

void RPCHandlers::RequestSpawn(RPCParameters* pParams) {
    ((void(*)(RPCParameters*))GetAddress(0x10080))(pParams);
}

void RPCHandlers::EditAttachedObject(RPCParameters* pParams) {
    ((void(*)(RPCParameters*))GetAddress(0x117C0))(pParams);
}

void RPCHandlers::EditObject(RPCParameters* pParams) {
    ((void(*)(RPCParameters*))GetAddress(0x11880))(pParams);
}

void RPCHandlers::EnterEditObject(RPCParameters* pParams) {
    ((void(*)(RPCParameters*))GetAddress(0xE880))(pParams);
}

void RPCHandlers::ScrCancelEdit(RPCParameters* pParams) {
    ((void(*)(RPCParameters*))GetAddress(0xE940))(pParams);
}

void RPCHandlers::ScrUpdateCameraTarget(RPCParameters* pParams) {
    ((void(*)(RPCParameters*))GetAddress(0xE9F0))(pParams);
}

void RPCHandlers::ClientCheck(RPCParameters* pParams) {
    ((void(*)(RPCParameters*))GetAddress(0x11A40))(pParams);
}

void RPCHandlers::ScrCreateActor(RPCParameters* pParams) {
    ((void(*)(RPCParameters*))GetAddress(0xEA80))(pParams);
}

void RPCHandlers::ScrDestroyActor(RPCParameters* pParams) {
    ((void(*)(RPCParameters*))GetAddress(0x11DE0))(pParams);
}

void RPCHandlers::ScrDisableVehicleCollisions(RPCParameters* pParams) {
    ((void(*)(RPCParameters*))GetAddress(0x17D90))(pParams);
}

void RPCHandlers::ScrSetPlayerMapIcon(RPCParameters* pParams) {
    ((void(*)(RPCParameters*))GetAddress(0x1A740))(pParams);
}

void RPCHandlers::ScrRemovePlayerMapIcon(RPCParameters* pParams) {
    ((void(*)(RPCParameters*))GetAddress(0x1A860))(pParams);
}

void RPCHandlers::ScrSetPlayerAmmo(RPCParameters* pParams) {
    ((void(*)(RPCParameters*))GetAddress(0x1ABC0))(pParams);
}

void RPCHandlers::ScrSetGravity(RPCParameters* pParams) {
    ((void(*)(RPCParameters*))GetAddress(0x1AC80))(pParams);
}

void RPCHandlers::ScrSetVehicleHealth(RPCParameters* pParams) {
    ((void(*)(RPCParameters*))GetAddress(0x1AD20))(pParams);
}

void RPCHandlers::ScrAttachTrailerToVehicle(RPCParameters* pParams) {
    ((void(*)(RPCParameters*))GetAddress(0x1AE00))(pParams);
}

void RPCHandlers::ScrDetachTrailerFromVehicle(RPCParameters* pParams) {
    ((void(*)(RPCParameters*))GetAddress(0x1AF40))(pParams);
}

void RPCHandlers::ScrCreateObject(RPCParameters* pParams) {
    ((void(*)(RPCParameters*))GetAddress(0x1B2F0))(pParams);
}

void RPCHandlers::ScrSetObjectPosition(RPCParameters* pParams) {
    ((void(*)(RPCParameters*))GetAddress(0x1B9C0))(pParams);
}

void RPCHandlers::ScrSetObjectRotation(RPCParameters* pParams) {
    ((void(*)(RPCParameters*))GetAddress(0x1BAD0))(pParams);
}

void RPCHandlers::ScrDestroyObject(RPCParameters* pParams) {
    ((void(*)(RPCParameters*))GetAddress(0x1BBD0))(pParams);
}

void RPCHandlers::ScrCreateExplosion(RPCParameters* pParams) {
    ((void(*)(RPCParameters*))GetAddress(0x1BCC0))(pParams);
}

void RPCHandlers::ScrShowPlayerNametagForPlayer(RPCParameters* pParams) {
    ((void(*)(RPCParameters*))GetAddress(0x1BDD0))(pParams);
}

void RPCHandlers::ScrMoveObject(RPCParameters* pParams) {
    ((void(*)(RPCParameters*))GetAddress(0x1BEB0))(pParams);
}

void RPCHandlers::ScrStopObject(RPCParameters* pParams) {
    ((void(*)(RPCParameters*))GetAddress(0x1C060))(pParams);
}

void RPCHandlers::ScrSetNumberPlate(RPCParameters* pParams) {
    ((void(*)(RPCParameters*))GetAddress(0x1C1E0))(pParams);
}

void RPCHandlers::ScrTogglePlayerSpectating(RPCParameters* pParams) {
    ((void(*)(RPCParameters*))GetAddress(0x1C300))(pParams);
}

void RPCHandlers::ScrPlayerSpectatePlayer(RPCParameters* pParams) {
    ((void(*)(RPCParameters*))GetAddress(0x1C3B0))(pParams);
}

void RPCHandlers::ScrPlayerSpectateVehicle(RPCParameters* pParams) {
    ((void(*)(RPCParameters*))GetAddress(0x1C490))(pParams);
}

void RPCHandlers::ScrMoveVehicleComponent(RPCParameters* pParams) {
    ((void(*)(RPCParameters*))GetAddress(0x1C570))(pParams);
}

void RPCHandlers::ScrForceClassSelection(RPCParameters* pParams) {
    ((void(*)(RPCParameters*))GetAddress(0x18080))(pParams);
}

void RPCHandlers::ScrAttachObjectToPlayer(RPCParameters* pParams) {
    ((void(*)(RPCParameters*))GetAddress(0x1C650))(pParams);
}

void RPCHandlers::ScrSetPlayerWantedLevel(RPCParameters* pParams) {
    ((void(*)(RPCParameters*))GetAddress(0x1CCA0))(pParams);
}

void RPCHandlers::ScrShowTextDraw(RPCParameters* pParams) {
    ((void(*)(RPCParameters*))GetAddress(0x1CD40))(pParams);
}

void RPCHandlers::ScrHideTextDrawForPlayer(RPCParameters* pParams) {
    ((void(*)(RPCParameters*))GetAddress(0x1CE70))(pParams);
}

void RPCHandlers::ScrTextDrawSetString(RPCParameters* pParams) {
    ((void(*)(RPCParameters*))GetAddress(0x1CF20))(pParams);
}

void RPCHandlers::ScrGangZoneCreate(RPCParameters* pParams) {
    ((void(*)(RPCParameters*))GetAddress(0x1D030))(pParams);
}

void RPCHandlers::ScrGangZoneDestroy(RPCParameters* pParams) {
    ((void(*)(RPCParameters*))GetAddress(0x1D150))(pParams);
}

void RPCHandlers::ScrGangZoneFlash(RPCParameters* pParams) {
    ((void(*)(RPCParameters*))GetAddress(0x1D200))(pParams);
}

void RPCHandlers::ScrGangZoneStopFlash(RPCParameters* pParams) {
    ((void(*)(RPCParameters*))GetAddress(0x1D2C0))(pParams);
}

void RPCHandlers::ScrApplyAnimation(RPCParameters* pParams) {
    ((void(*)(RPCParameters*))GetAddress(0x1A900))(pParams);
}

void RPCHandlers::ScrClearAnimations(RPCParameters* pParams) {
    ((void(*)(RPCParameters*))GetAddress(0x18530))(pParams);
}

void RPCHandlers::ScrSetPlayerSpecialAction(RPCParameters* pParams) {
    ((void(*)(RPCParameters*))GetAddress(0x18640))(pParams);
}

void RPCHandlers::ScrEnableStuntBonusForPlayer(RPCParameters* pParams) {
    ((void(*)(RPCParameters*))GetAddress(0x17D00))(pParams);
}

void RPCHandlers::ScrSetPlayerFightingStyle(RPCParameters* pParams) {
    ((void(*)(RPCParameters*))GetAddress(0x186F0))(pParams);
}

void RPCHandlers::ScrSetPlayerVelocity(RPCParameters* pParams) {
    ((void(*)(RPCParameters*))GetAddress(0x18800))(pParams);
}

void RPCHandlers::ScrSetVehicleVelocity(RPCParameters* pParams) {
    ((void(*)(RPCParameters*))GetAddress(0x18900))(pParams);
}

void RPCHandlers::ScrPlayCrimeReport(RPCParameters* pParams) {
    ((void(*)(RPCParameters*))GetAddress(0x19000))(pParams);
}

void RPCHandlers::ScrSetSpawnInfo(RPCParameters* pParams) {
    ((void(*)(RPCParameters*))GetAddress(0x17F00))(pParams);
}

void RPCHandlers::ScrSetPlayerTeam(RPCParameters* pParams) {
    ((void(*)(RPCParameters*))GetAddress(0x196C0))(pParams);
}

void RPCHandlers::ScrSetPlayerSkin(RPCParameters* pParams) {
    ((void(*)(RPCParameters*))GetAddress(0x19140))(pParams);
}

void RPCHandlers::ScrSetPlayerName(RPCParameters* pParams) {
    ((void(*)(RPCParameters*))GetAddress(0x1DF80))(pParams);
}

void RPCHandlers::ScrSetPlayerPosition(RPCParameters* pParams) {
    ((void(*)(RPCParameters*))GetAddress(0x192D0))(pParams);
}

void RPCHandlers::ScrSetPlayerPositionFindZ(RPCParameters* pParams) {
    ((void(*)(RPCParameters*))GetAddress(0x193F0))(pParams);
}

void RPCHandlers::ScrSetPlayerHealth(RPCParameters* pParams) {
    ((void(*)(RPCParameters*))GetAddress(0x19500))(pParams);
}

void RPCHandlers::ScrPutPlayerInVehicle(RPCParameters* pParams) {
    ((void(*)(RPCParameters*))GetAddress(0x195B0))(pParams);
}

void RPCHandlers::ScrRemovePlayerFromVehicle(RPCParameters* pParams) {
    ((void(*)(RPCParameters*))GetAddress(0x17FA0))(pParams);
}

void RPCHandlers::ScrSetPlayerColor(RPCParameters* pParams) {
    ((void(*)(RPCParameters*))GetAddress(0x197B0))(pParams);
}

void RPCHandlers::ScrDisplayGametext(RPCParameters* pParams) {
    ((void(*)(RPCParameters*))GetAddress(0x198A0))(pParams);
}

void RPCHandlers::ScrSetPlayerInterior(RPCParameters* pParams) {
    ((void(*)(RPCParameters*))GetAddress(0x199B0))(pParams);
}

void RPCHandlers::ScrSetPlayerCameraPosition(RPCParameters* pParams) {
    ((void(*)(RPCParameters*))GetAddress(0x19A50))(pParams);
}

void RPCHandlers::ScrSetPlayerCameraLookAt(RPCParameters* pParams) {
    ((void(*)(RPCParameters*))GetAddress(0x19B20))(pParams);
}

void RPCHandlers::ScrSetVehiclePosition(RPCParameters* pParams) {
    ((void(*)(RPCParameters*))GetAddress(0x19C20))(pParams);
}

void RPCHandlers::ScrSetVehicleZAngle(RPCParameters* pParams) {
    ((void(*)(RPCParameters*))GetAddress(0x19D30))(pParams);
}

void RPCHandlers::ScrSetVehicleParamsForPlayer(RPCParameters* pParams) {
    ((void(*)(RPCParameters*))GetAddress(0x19E10))(pParams);
}

void RPCHandlers::ScrSetCameraBehindPlayer(RPCParameters* pParams) {
    ((void(*)(RPCParameters*))GetAddress(0x18030))(pParams);
}

void RPCHandlers::ScrTogglePlayerControllable(RPCParameters* pParams) {
    ((void(*)(RPCParameters*))GetAddress(0x1A240))(pParams);
}

void RPCHandlers::ScrPlaySound(RPCParameters* pParams) {
    ((void(*)(RPCParameters*))GetAddress(0x1A2E0))(pParams);
}

void RPCHandlers::ScrSetPlayerWorldBounds(RPCParameters* pParams) {
    ((void(*)(RPCParameters*))GetAddress(0x1A3C0))(pParams);
}

void RPCHandlers::ScrGivePlayerMoney(RPCParameters* pParams) {
    ((void(*)(RPCParameters*))GetAddress(0x1A4B0))(pParams);
}

void RPCHandlers::ScrSetPlayerFacingAngle(RPCParameters* pParams) {
    ((void(*)(RPCParameters*))GetAddress(0x1A550))(pParams);
}

void RPCHandlers::ScrResetPlayerMoney(RPCParameters* pParams) {
    ((void(*)(RPCParameters*))GetAddress(0x18040))(pParams);
}

void RPCHandlers::ScrResetPlayerWeapons(RPCParameters* pParams) {
    ((void(*)(RPCParameters*))GetAddress(0x18050))(pParams);
}

void RPCHandlers::ScrGivePlayerWeapon(RPCParameters* pParams) {
    ((void(*)(RPCParameters*))GetAddress(0x1A5F0))(pParams);
}

void RPCHandlers::ScrLinkVehicleToInterior(RPCParameters* pParams) {
    ((void(*)(RPCParameters*))GetAddress(0x19EE0))(pParams);
}

void RPCHandlers::ScrSetPlayerArmor(RPCParameters* pParams) {
    ((void(*)(RPCParameters*))GetAddress(0x1AB10))(pParams);
}

void RPCHandlers::ScrDeathMessage(RPCParameters* pParams) {
    ((void(*)(RPCParameters*))GetAddress(0x1DD20))(pParams);
}

void RPCHandlers::ScrSetPlayerShopName(RPCParameters* pParams) {
    ((void(*)(RPCParameters*))GetAddress(0x17E00))(pParams);
}

void RPCHandlers::ScrSetPlayerDrunkLevel(RPCParameters* pParams) {
    ((void(*)(RPCParameters*))GetAddress(0x18D60))(pParams);
}

void RPCHandlers::ScrSetPlayerArmedWeapon(RPCParameters* pParams) {
    ((void(*)(RPCParameters*))GetAddress(0x18E00))(pParams);
}

void RPCHandlers::ScrSetPlayerAttachedObject(RPCParameters* pParams) {
    ((void(*)(RPCParameters*))GetAddress(0x18EB0))(pParams);
}

void RPCHandlers::ScrPlayAudioStream(RPCParameters* pParams) {
    ((void(*)(RPCParameters*))GetAddress(0x1D370))(pParams);
}

void RPCHandlers::ScrStopAudioStream(RPCParameters* pParams) {
    ((void(*)(RPCParameters*))GetAddress(0x180A0))(pParams);
}

void RPCHandlers::ScrRemoveBuildingForPlayer(RPCParameters* pParams) {
    ((void(*)(RPCParameters*))GetAddress(0x1D4E0))(pParams);
}

void RPCHandlers::ScrAttachCameraToObject(RPCParameters* pParams) {
    ((void(*)(RPCParameters*))GetAddress(0x19FA0))(pParams);
}

void RPCHandlers::ScrInterpolateCamera(RPCParameters* pParams) {
    ((void(*)(RPCParameters*))GetAddress(0x1A0A0))(pParams);
}

void RPCHandlers::ClickTextDraw(RPCParameters* pParams) {
    ((void(*)(RPCParameters*))GetAddress(0x1D600))(pParams);
}

void RPCHandlers::ScrSetObjectMaterial(RPCParameters* pParams) {
    ((void(*)(RPCParameters*))GetAddress(0x1B650))(pParams);
}

void RPCHandlers::ScrStopObjectCameraCollision(RPCParameters* pParams) {
    ((void(*)(RPCParameters*))GetAddress(0x1C120))(pParams);
}

void RPCHandlers::ScrSetActorAnimation(RPCParameters* pParams) {
    ((void(*)(RPCParameters*))GetAddress(0x1D700))(pParams);
}

void RPCHandlers::ScrSetActorRotation(RPCParameters* pParams) {
    ((void(*)(RPCParameters*))GetAddress(0x1D9A0))(pParams);
}

void RPCHandlers::ScrSetActorPosition(RPCParameters* pParams) {
    ((void(*)(RPCParameters*))GetAddress(0x1DA80))(pParams);
}

void RPCHandlers::ScrSetActorHealth(RPCParameters* pParams) {
    ((void(*)(RPCParameters*))GetAddress(0x1DB90))(pParams);
}

void RPCHandlers::ScrInitMenu(RPCParameters* pParams) {
    ((void(*)(RPCParameters*))GetAddress(0x1C820))(pParams);
}

void RPCHandlers::ScrShowMenu(RPCParameters* pParams) {
    ((void(*)(RPCParameters*))GetAddress(0x1CB40))(pParams);
}

void RPCHandlers::ScrHideMenu(RPCParameters* pParams) {
    ((void(*)(RPCParameters*))GetAddress(0x1CBF0))(pParams);
}

SAMPAPI_END
