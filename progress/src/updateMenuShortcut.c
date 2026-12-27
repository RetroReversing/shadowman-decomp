s32 func_8022DEA0();
extern char D_228A8C[];
extern char D_25EB34[];
extern s32 gDrawFlags;
extern s8 gDrainFramesRequested;
extern s32 gInputPressed;
extern s16 D_800305FC;
extern s32 savedSlotValue;
extern u8 D_80031211;
extern f32 gRegionCollapseRadius;
extern s32 spawnTriggersDisabled;
extern s32 *gSpeechScriptBase;
extern s32 gMenuNavFlags;
extern s32 D_800590C4;
extern s32 *D_80059668;
extern s32 currentLevel;
extern s32 activeCameraMode;
extern s16 D_8007551C;
extern u16 gEffectFlags;
extern s32 objectUpdatesPaused;

/* Opens a menu screen when the menu or input button is pressed, unless the scene is busy or
   this trigger id is already in the recent list. The previous screen is kept in D_80059668. */
void updateMenuShortcut(void)
{
    s32 *prevScreen;
    s16 *recentId;
    u32 i;
    int triggerId;

    if ((gDrawFlags & 0x800) && (D_800590C4 & 0x8000))
    {
        D_80031211 ^= 1;
    }
    if (((((((((((gMenuNavFlags & 0x1000) || (0x2000 & gInputPressed)) && (currentLevel != 0x14)) && (savedSlotValue < 3)) && (!(gEffectFlags & 4))) && (spawnTriggersDisabled == 0)) && (((activeCameraMode == 0) || (activeCameraMode == 6)) || (activeCameraMode == 2))) && (!(objectUpdatesPaused & 0xFFFF00FF))) && (savedSlotValue < 3)) && (!(func_8022DEA0() & 0xFF))) && ((i = 0, gRegionCollapseRadius == (*((f32 *) 0x20A1A0)))))
    {
        triggerId = D_8007551C;
        recentId = &D_800305FC;
        while (i < 0xAU)
        {
            if (triggerId == (*recentId))
            {
                goto done;
            }
            i += 1;
            recentId += 1;
        }

        if (gMenuNavFlags & 0x1000)
        {
            gDrainFramesRequested = 1;
            prevScreen = gSpeechScriptBase;
            gSpeechScriptBase = (s32 *) D_228A8C;
            D_80059668 = prevScreen;
        }
        else
            if (gInputPressed & 0x2000)
        {
            gDrainFramesRequested = 1;
            gSpeechScriptBase = (s32 *) D_25EB34;
        }
        done:
        ;
    }
}
