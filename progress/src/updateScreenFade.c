typedef struct {
    u8 mode, requestedMode;
    u8 red, green, blue;
    s8 hold, trigger;
    u8 pad07;
    s16 remaining, duration;
    u8 *image;
} FadeStateDEB0;
extern FadeStateDEB0 gEffectMode;
extern s16 gfxClipWidth, gfxClipHeight;
extern s32 gFragDecaySteps;
extern u8 gIntensityTable[256];
extern u8 D_80036AF8[], gMenuState[];
extern void *jtbl_202100[];
void queueTexRect(s16, s16, s16, s16, s16, s16, void *, void *, u16, u16, u8, u8, u8, u8);
s32 requestDmaSync(s32);
void sendPulseRequest(void);
void releaseCacheSlotsByOwner(void *);
#define FADE_U8(value, addr) ({ f32 fadeValue = (value); u32 fadeResult; if (!(*(f32 *)(addr) <= fadeValue)) { fadeResult = (s32)fadeValue; } else { fadeResult = (s32)(fadeValue - *(f32 *)(addr)); fadeResult |= 0x80000000; } (u8)fadeResult; })
#define FADE_TRIGGER(fade) if ((fade)->trigger != 0 && (fade)->remaining < (fade)->duration >> 1) { (fade)->trigger--; requestDmaSync((s32)gMenuState); sendPulseRequest(); }
void updateScreenFade(void)
{
    f32 opacity;
    static void *refs[] = { &&case0, &&case1, &&case3, &&case4, &&case5, &&case6 };
    (void)refs;
    if (gEffectMode.mode == 2) {
        gEffectMode.remaining = 0;
        gEffectMode.hold = 0;
        return;
    }
    {
        u32 mode = gEffectMode.mode;
        if (mode < 7) {
            goto *jtbl_202100[mode];
        }
    }
    goto end;
case0:
        opacity = 255 - (gEffectMode.remaining * 255) / gEffectMode.duration;
        if (FADE_U8(opacity, 0x20211C) != 0) {
            queueTexRect(0, 0, gfxClipWidth, gfxClipHeight, 2, 2, D_80036AF8, NULL, 0, 3, gEffectMode.red, gEffectMode.green, gEffectMode.blue, FADE_U8(opacity, 0x202120));
        }
        FADE_TRIGGER(&gEffectMode)
        if (gEffectMode.remaining <= gFragDecaySteps) {
            s8 temp;
            gEffectMode.remaining = 0;
            temp = gEffectMode.hold;
            if (temp != 0) { gEffectMode.hold--; }
        } else { gEffectMode.remaining -= gFragDecaySteps; }
        goto end;
case1:
        opacity = (gEffectMode.remaining * 255) / gEffectMode.duration;
        if (FADE_U8(opacity, 0x202124) != 0) {
            queueTexRect(0, 0, gfxClipWidth, gfxClipHeight, 2, 2, D_80036AF8, NULL, 0, 3, gEffectMode.red, gEffectMode.green, gEffectMode.blue, FADE_U8(opacity, 0x202128));
        }
        if (gEffectMode.remaining <= gFragDecaySteps) {
            gEffectMode.remaining = 0;
            if (gEffectMode.hold != 0) { gEffectMode.hold--; } else { gEffectMode.mode = 2; }
        } else { gEffectMode.remaining -= gFragDecaySteps; }
        goto end;
case3:
        FADE_TRIGGER(&gEffectMode)
        if (gEffectMode.remaining <= gFragDecaySteps) {
            gEffectMode.remaining = 0;
            if (gEffectMode.hold != 0) { gEffectMode.hold--; } else { gEffectMode.mode = 2; }
        } else { gEffectMode.remaining -= gFragDecaySteps; }
        goto end;
case4:
        opacity = 255 - (gEffectMode.remaining * 255) / gEffectMode.duration;
        queueTexRect(0, 0, gfxClipWidth, gfxClipHeight, 320, 240, gEffectMode.image + 0x20, gEffectMode.image, 0, 0, 255, 255, 255, FADE_U8(opacity, 0x20212C));
        FADE_TRIGGER(&gEffectMode)
        if (gEffectMode.remaining <= gFragDecaySteps) {
            gEffectMode.remaining = 0;
            if (gEffectMode.hold == 1) { gEffectMode.hold = 0; } else { gEffectMode.hold--; }
        } else { gEffectMode.remaining -= gFragDecaySteps; }
        goto end;
case5:
        opacity = (gEffectMode.remaining * 255) / gEffectMode.duration;
        queueTexRect(0, 0, gfxClipWidth, gfxClipHeight, 320, 240, gEffectMode.image + 0x20, gEffectMode.image, 0, 0, 255, 255, 255, FADE_U8(opacity, 0x202130));
        if (gEffectMode.remaining <= gFragDecaySteps) {
            gEffectMode.remaining = 0;
            if (gEffectMode.hold == 0) { releaseCacheSlotsByOwner(gEffectMode.image); gEffectMode.image = NULL; gEffectMode.mode = 2; } else { gEffectMode.hold--; }
        } else { gEffectMode.remaining -= gFragDecaySteps; }
        goto end;
case6: {
        
        f32 unsignedThreshold;
        s32 amount;
        amount = gFragDecaySteps * 2;
        if (gEffectMode.remaining <= (gFragDecaySteps * 2)) {
            opacity = (gFragDecaySteps * 2);
            gEffectMode.remaining = 0;
            gEffectMode.hold = 0;
            gEffectMode.mode = 2;
        } else {
            s16 remaining;
            remaining = gEffectMode.remaining - (gFragDecaySteps * 2);
            opacity = (gFragDecaySteps * 2);
            gEffectMode.remaining = remaining;
        }
        (void)&unsignedThreshold;
        unsignedThreshold = *(f32 *)0x202134;
        amount = 0;
        do {
            u8 *entryPtr;
            f32 entry;
            u32 converted;
            entryPtr = &gIntensityTable[amount];
            entry = *(volatile u8 *)entryPtr;
            if (opacity < entry) {
                f32 entryValue;
                entryValue = entry - opacity;
                if (!(unsignedThreshold <= entryValue)) {
                    converted = (s32)entryValue;
                } else {
                    converted = (s32)(entryValue - unsignedThreshold);
                    converted |= 0x80000000;
                }
            } else {
                converted = 0;
            }
            *entryPtr = (u8)converted;
        } while (++amount < 256);
        goto end;
    }
end:
    ;
}


