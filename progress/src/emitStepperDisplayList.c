typedef struct { u32 w0, w1; } GfxW;

s32 findZoneAtPoint(f32, f32, s32);
void setStepperFogRange(s32, s32, f32, f32);
extern s32 gDrawFlags;
extern u8 overlayDlEmitted;
extern u8 D_8002D2B8;
extern s32 D_8002D460;
extern f32 D_8002D464;
extern s32 D_8002D468;
extern f32 D_8002D46C;
extern f32 D_8002D470;
extern f32 D_8002D474;
extern u16 D_8002D47A;
extern u16 D_8002D47E;
extern f32 D_002027D0;
extern GfxW *gfxDlMain;
extern GfxW *gfxDlOverlay;
extern GfxW *gfxDlPrimary;
extern s32 activeSkin;
extern f32 *stepHeightState;
extern u8 D_8006A99C[];
extern s32 D_8006A9A0;
extern s32 D_8006A9A8;
extern s32 gSceneFlags;
extern s32 gLastQuantizedValue;
extern u8 objectUpdatesPaused;

#define GFX(p, a, b) { GfxW *_g = (p)++; _g->w0 = (a); _g->w1 = (b); }

/* Sets up the stepper's draw state, then emits its display-list commands when the marker is visible and the draw flags allow it. */
void emitStepperDisplayList(void) {
    if (activeSkin == 0) {
        return;
    }
    if (gLastQuantizedValue & 2) {
        setStepperFogRange(2, 0, 2165.0f, D_002027D0);
        overlayDlEmitted = 1;
    } else if (findZoneAtPoint(stepHeightState[0], stepHeightState[1], *(s32 *)&stepHeightState[2]) != 0) {
        setStepperFogRange(D_8006A9A8, D_8002D468, D_8002D46C, D_8002D474);
        D_8002D2B8 = 1;
    } else {
        if (D_8006A9A0 == 1) {
            setStepperFogRange(D_8006A9A8, D_8002D460, D_8002D464, D_8002D470);
        } else {
            setStepperFogRange(1, D_8002D460, D_8002D464, D_8002D470);
        }
        D_8002D2B8 = 0;
    }
    if (!(gSceneFlags & 1) && (gDrawFlags & 0x40) && objectUpdatesPaused == 0) {
        GFX(gfxDlMain, 0xE3000A01, 0x100000);
        GFX(gfxDlMain, 0xE200001C, 0xC8112230);
        GFX(gfxDlOverlay, 0xE200001C, 0xC8104A50);
        GFX(gfxDlPrimary, 0xE200001C, 0xC8113078);
        GFX(gfxDlMain, 0xFC127FFF, 0xFFFFF238);
        GFX(gfxDlMain, 0xF8000000, (D_8006A99C[0] << 24) | (D_8006A99C[1] << 16) | (D_8006A99C[2] << 8) | 0xFF);
        GFX(gfxDlMain, 0xDB080000, (D_8002D47A << 16) | D_8002D47E);
        GFX(gfxDlMain, 0xD9FFFFFF, 0x210005);
        GFX(gfxDlMain, 0xE7000000, 0);
        overlayDlEmitted = 1;
        return;
    }
    overlayDlEmitted = 0;
    GFX(gfxDlMain, 0xD9FFFFFF, 0x200005);
    GFX(gfxDlMain, 0xE200001C, 0x552230);
    GFX(gfxDlMain, 0xFC121824, 0xFF33FFFF);
    GFX(gfxDlOverlay, 0xFC121824, 0xFF33FFFF);
}
