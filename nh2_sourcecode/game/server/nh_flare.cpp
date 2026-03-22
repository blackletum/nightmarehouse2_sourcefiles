//========= Copyright © 1996-2005, Valve Corporation, All rights reserved. ============//
//
// Purpose: 
//
// $NoKeywords: $
//
//=============================================================================//
/*

===== item_suit.cpp ========================================================

  handling for the player's suit.
*/

#include "cbase.h"
#include "player.h"
#include "hl2_player.h"
#include "gamerules.h"
#include "items.h"

// memdbgon must be the last include file in a .cpp file!!!
#include "tier0/memdbgon.h"

/*
class CItemFlare : public CItem
{
public:
	DECLARE_CLASS( CItemFlare, CItem );
	
	void Spawn( void )
	{ 
		Precache( );
		SetModel( "models/props_junk/flare.mdl" );
		BaseClass::Spawn( );
		
		CollisionProp()->UseTriggerBounds( true, 24 );
	}
	void Precache( void )
	{
		PrecacheModel ( "models/props_junk/flare.mdl" );
		PrecacheModel ( "models/weapons/flare.mdl" );
		PrecacheScriptSound( "BaseCombatCharacter.AmmoPickup" );

	}
	bool MyTouch( CBasePlayer *pPlayer )
	{

		CHL2_Player *pHL2Player = dynamic_cast<CHL2_Player*>( pPlayer );
		
		if (pHL2Player->GetFlares() == 3)
			return false;
		
		pHL2Player->GiveFlare();
		EmitSound( "BaseCombatCharacter.AmmoPickup" );
		return true;
	}
};

LINK_ENTITY_TO_CLASS(item_flare, CItemFlare);
PRECACHE_REGISTER(item_flare);

*/