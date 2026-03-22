

#include "cbase.h" 
#include "hud.h" 
#include "hud_macros.h" 
#include "c_baseplayer.h" 
#include "iclientmode.h" 
#include "vgui/ISurface.h"
#include "vgui_video.h"
 
#include "hudelement.h"
#include "hud_numericdisplay.h"
#include "vgui_controls/AnimationController.h"
#include "VGUIMatSurface/IMatSystemSurface.h"

#include "avi/iavi.h"
#include "avi/ibik.h"

using namespace vgui;
 

#include "hud_flashback.h"

#include "tier0/memdbgon.h" 


//------------------------------------------------------------------------
// Purpose: Constructor
//------------------------------------------------------------------------
 
 
CHudFlashback::CHudFlashback (const char * pElementName) : 
	CHudElement (pElementName), BaseClass (NULL, "HudFlashback")
{
	vgui::Panel * pParent = g_pClientMode->GetViewport();
	SetParent (pParent);


	
	SetProportional( false );
	SetVisible( true );
	SetPaintBackgroundEnabled( false );
	SetPaintBorderEnabled( false );


	
}

CHudFlashback::~CHudFlashback()
{
	if ( m_pVideoPanel )
		delete m_pVideoPanel;

}

 
//------------------------------------------------------------------------
// Purpose:
//------------------------------------------------------------------------
 
void CHudFlashback::Init()
{
	Reset();

	SetVisible(false);
}
 
//------------------------------------------------------------------------
// Purpose:
//-----------------------------------------------------------------------
 
void CHudFlashback::Reset(void)
{
	if ( m_pVideoPanel )
		delete m_pVideoPanel;
	m_pVideoPanel = new VideoPanel( 0, 0, m_height, m_width );
}
 
 
//------------------------------------------------------------------------
// Purpose:
//------------------------------------------------------------------------
 
void CHudFlashback::OnThink(void)
{
	if ( !m_pVideoPanel )
		return;
	

}
 
 
//------------------------------------------------------------------------
// Purpose: draws the power bar
//------------------------------------------------------------------------
 
void CHudFlashback::Paint()
{

}


void CHudFlashback::SetCurrentMovie(const char *szFilename)
{

	if ( !m_pVideoPanel )
		return;

	m_pVideoPanel->BeginPlayback( szFilename );

}
