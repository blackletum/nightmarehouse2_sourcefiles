 
#include "cbase.h"
#include "hud.h"
#include "hudelement.h"
#include "hud_macros.h"
#include "iclientmode.h"
#include "c_basehlplayer.h"
#include "vgui_controls/Panel.h"
#include "vgui_controls/AnimationController.h"
#include "vgui/ISurface.h"
#include <vgui/ILocalize.h>
 
using namespace vgui;
 
#include "tier0/memdbgon.h" 
//-----------------------------------------------------------------------------
// Purpose: Shows the hull bar
//-----------------------------------------------------------------------------
 
class CHudSquad : public CHudElement, public vgui::Panel
{
 
	DECLARE_CLASS_SIMPLE(CHudSquad, vgui::Panel);
 
public:
	CHudSquad(const char * pElementName);
 
	virtual void Init (void);
	virtual void Reset (void);
	virtual void OnThink (void);
 
protected:
	virtual void Paint();
	virtual void PaintBackground();

	int m_nTexture_BG;
	int m_nTexture_FG;
 
private:
	//CPanelAnimationVar(Color, m_HullColor, "TextColor", "255 255 255 255");

	//CPanelAnimationVar( vgui::HFont, m_hIconFont, "IconFont", "HudNumbers" );
	CPanelAnimationVar(float, m_BGAlpha, "My_Alpha", "256");
	CPanelAnimationVarAliasType( float, m_flIconInsetX, "IconInsetX", "8", "proportional_float" );
	CPanelAnimationVarAliasType( float, m_flIconInsetY, "IconInsetY", "8", "proportional_float" );
	CPanelAnimationVarAliasType( float, iconwide, "iconwide", "8", "proportional_float" );
	CPanelAnimationVarAliasType( float, icontall, "icontall", "8", "proportional_float" );
	CPanelAnimationVarAliasType( float, m_flIconGap, "IconGap", "20", "proportional_float" );

	//CPanelAnimationVar( Color, m_SquadIconColor, "SquadIconColor", "255 255 255 160" );
 
};
 
DECLARE_HUDELEMENT (CHudSquad);
 
# define HULL_INIT 80 
 
//------------------------------------------------------------------------
// Purpose: Constructor
//------------------------------------------------------------------------
 
CHudSquad:: CHudSquad (const char * pElementName) : 
	CHudElement (pElementName), BaseClass (NULL, "HudSquad")
{
	vgui:: Panel * pParent = g_pClientMode-> GetViewport ();
	SetParent (pParent);

	m_nTexture_BG = surface()->CreateNewTextureID();
	surface()->DrawSetTextureFile( m_nTexture_BG, "vgui/hud/squad_bg", true, false );

	m_nTexture_FG = surface()->CreateNewTextureID();
	surface()->DrawSetTextureFile( m_nTexture_FG, "vgui/hud/swat", true, false );
 
	SetHiddenBits ( HIDEHUD_PLAYERDEAD | HIDEHUD_NEEDSUIT);
}
 
//------------------------------------------------------------------------
// Purpose:
//------------------------------------------------------------------------
 
void CHudSquad:: Init()
{
	Reset();
}
 
//------------------------------------------------------------------------
// Purpose:
//-----------------------------------------------------------------------
 
void CHudSquad:: Reset (void)
{
	SetBgColor (Color (255,255,255,255));
	SetFgColor (Color (255,255,255,255));
	SetAlpha( 0 );
}
 
 
//------------------------------------------------------------------------
// Purpose:
//------------------------------------------------------------------------
 
void CHudSquad:: OnThink (void)
{
	C_BaseHLPlayer *pPlayer = (C_BaseHLPlayer *)C_BasePlayer::GetLocalPlayer();
	if ( !pPlayer )
		return;

	int squadMembers = pPlayer->m_HL2Local.m_iSquadMemberCount;

	// Only update if we've changed vars
	//if ( squadMembers == m_iSquadMembers && following == m_bSquadMembersFollowing )
		//return;

	// update status display
	
	if ( squadMembers > 0)
	{
		g_pClientMode->GetViewportAnimationController()->RunAnimationCommand( this, "alpha", m_BGAlpha, 0.0f, 0.4f, AnimationController::INTERPOLATOR_LINEAR);
	}
	else
	{
		g_pClientMode->GetViewportAnimationController()->RunAnimationCommand( this, "alpha", 0.0f, 0.0f, 0.4f, AnimationController::INTERPOLATOR_LINEAR);
	}
	

}
 
 
//------------------------------------------------------------------------
// Purpose: draws the power bar
//------------------------------------------------------------------------
 
void CHudSquad::Paint()
{

	C_BaseHLPlayer *pPlayer = (C_BaseHLPlayer *)C_BasePlayer::GetLocalPlayer();
	if ( !pPlayer )
		return;

	int squadMembers = pPlayer->m_HL2Local.m_iSquadMemberCount;

	/*surface()->DrawSetTextColor( m_SquadIconColor );
	surface()->DrawSetTextFont( m_hIconFont );*/
	int xpos = m_flIconInsetX, ypos = m_flIconInsetY;

	SetBgColor(Color(0,0,0,0));
	vgui::surface()->DrawSetColor(GetFgColor());
	surface()->DrawSetTexture( m_nTexture_FG );
	for (int i = 0; i < squadMembers; i++)
	{
		//surface()->DrawSetTextPos(xpos, ypos);
		//surface()->DrawUnicodeChar('C');
		surface()->DrawTexturedRect( xpos, ypos, xpos + iconwide, ypos + icontall );
		xpos += m_flIconGap;
	}

}



void CHudSquad::PaintBackground()
{
	SetBgColor(Color(0,0,0,0));
	vgui::surface()->DrawSetColor(GetFgColor());
	surface()->DrawSetTexture( m_nTexture_BG );
	surface()->DrawTexturedRect( 0, 0, GetWide() , GetTall() );

	SetPaintBorderEnabled(false);

	BaseClass::PaintBackground();

}