/*
	This is a SAMP (0.3.7-R2) API project file.
	Developer: LUCHARE <luchare.dev@gmail.com>

	See more here https://github.com/LUCHARE/SAMP-API

	Copyright (c) 2018 BlastHack Team <BlastHack.Net>. All rights reserved.
*/

#pragma once

#include "sampapi/sampapi.h"
#include "sampapi/0.3.7-R2/CRemotePlayer.h"
#include <string>

SAMPAPI_BEGIN_PACKED_V037R2

class SAMPAPI_EXPORT CPlayerInfo {
public:
    int            m_nScore;
    unsigned int   m_nPing;
    BOOL           m_bIsNPC;
    CRemotePlayer* m_pPlayer;
#ifndef _DEBUG
private:
    int __align;

public:
#endif
    std::string m_szNick;

    CPlayerInfo(const char* szName, BOOL bIsNPC);
    ~CPlayerInfo();
};

SAMPAPI_END_PACKED
