typedef struct {
    s32 f0;
    u8 *f4;
    f32 f8;
    f32 fC;
    u8 f10;
} Rec670;
typedef struct { u8 h; } Font;

void drawCenteredText(s32 arg0, u8 *arg1, s32 arg2, u8 arg3, u8 arg4, u8 arg5, u8 arg6);
u8 *copyTextSkipNewlines(u8 *arg0, u8 *arg1);
void setEffectMode(s32 arg0, s16 arg1, s8 arg2, s8 arg3, s8 arg4);
s32 func_8022DEA0(void);
void resetLevelStreamSlots(void);
void releaseCacheSlotsByOwner(s32);
extern s32 D_2286E8;
extern u16 gfxClipHeight;
extern s8 gDrainFramesRequested;
extern Font *D_8002D180[];
extern s32 *gSpeechScriptBase;
extern Rec670 gTextScroll;
extern f32 gMotionStep;
extern s32 cameraState;

/* Scrolls the credits text up one step, draws each visible line, and runs the end-of-text sequence when the text has finished. */ void updateTextScroll(void)
{
    u8 lineBuf[0x100];
    u8 *text;
    f32 lineY;
    s32 fontIndex;

    text = gTextScroll.f4;
    gTextScroll.f8 -= gMotionStep * 0.25f;
    lineY = gTextScroll.f8 + gTextScroll.fC;
    if (*text == 0) {
        if (gTextScroll.f10 != 0) {
            if (!(func_8022DEA0() & 0xFF)) {
                resetLevelStreamSlots();
                if (cameraState != 0) {
                    releaseCacheSlotsByOwner(cameraState);
                    cameraState = 0;
                }
                gDrainFramesRequested = 1;
                gSpeechScriptBase = &D_2286E8;
            }
        } else {
            setEffectMode(0, 0xF0, 0, 0, 0);
            gTextScroll.f10 = 1;
        }
    }
    do {
        if (text[0] == '/' && text[1] == 'f') {
            fontIndex = 3;
            text += 2;
        } else {
            fontIndex = 0;
        }
        text = copyTextSkipNewlines(lineBuf, text);
        drawCenteredText((s32)D_8002D180[fontIndex], lineBuf, (s16)(s32)lineY, 0xFF, 0xFF, 0xFF, 0xFF);
        lineY += (f32)(D_8002D180[fontIndex]->h & 0x7F);
        if (lineY <= 0.0f) {
            do { gTextScroll.f4 = text; } while (0);
            gTextScroll.fC += (f32)(D_8002D180[fontIndex]->h & 0x7F);
        }
    } while (lineY < (f32)gfxClipHeight);
}
