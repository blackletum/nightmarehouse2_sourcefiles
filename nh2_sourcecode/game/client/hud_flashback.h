#ifndef HUD_FLASHBACK_H
#define HUD_FLASHBACK_H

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
 
#include "tier0/memdbgon.h" 

class CHudFlashback : public CHudElement, public vgui::Panel
{
 
	DECLARE_CLASS_SIMPLE(CHudFlashback, vgui::Panel);
 
public:
	CHudFlashback(const char * pElementName);
	CHudFlashback::~CHudFlashback();
 
	virtual void Init (void);
	virtual void Reset (void);
	virtual void OnThink (void);

	void Update();
	void SetCurrentMovie( const char *szFilename );
	int SetTextureMaterial();
	void ClearCurrentMovie();
 
protected:
	virtual void Paint();

 
private:

	VideoPanel* m_pVideoPanel;
	char m_szCurrentMovie[ MAX_PATH ];

	int m_width; //width and height of video panel
	int m_height;

	bool m_IsPlaying; // is a video playing?

};


DECLARE_HUDELEMENT(CHudFlashback);
 

#endif
 