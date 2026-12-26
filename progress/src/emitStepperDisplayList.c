typedef struct { u32 w0, w1; } GfxW;

s32 func_8023204C(f32, f32, s32);
void func_80242380(s32, s32, f32, f32);
extern s32 D_8002C0F0;
extern u8 D_8002C1BD;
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
extern GfxW *D_8005387C;
extern GfxW *D_80056998;
extern GfxW *D_800569A4;
extern s32 activeSkin;
extern f32 *stepHeightState;
extern u8 D_8006A99C[];
extern s32 D_8006A9A0;
extern s32 D_8006A9A8;
extern s32 D_8006A9AC;
extern s32 D_80075F50;
extern u8 objectUpdatesPaused;

#define GFX(p, a, b) { GfxW *_g = (p)++; _g->w0 = (a); _g->w1 = (b); }

/* Sets up the stepper's draw state, then emits its display-list commands when the marker is visible and the draw flags allow it. */
void emitStepperDisplayList(void) {
    if (activeSkin == 0) {
        return;
    }
    if (D_80075F50 & 2) {
        func_80242380(2, 0, 2165.0f, D_002027D0);
        D_8002C1BD = 1;
    } else if (func_8023204C(stepHeightState[0], stepHeightState[1], *(s32 *)&stepHeightState[2]) != 0) {
        func_80242380(D_8006A9A8, D_8002D468, D_8002D46C, D_8002D474);
        D_8002D2B8 = 1;
    } else {
        if (D_8006A9A0 == 1) {
            func_80242380(D_8006A9A8, D_8002D460, D_8002D464, D_8002D470);
        } else {
            func_80242380(1, D_8002D460, D_8002D464, D_8002D470);
        }
        D_8002D2B8 = 0;
    }
    if (!(D_8006A9AC & 1) && (D_8002C0F0 & 0x40) && objectUpdatesPaused == 0) {
        GFX(D_8005387C, 0xE3000A01, 0x100000);
        GFX(D_8005387C, 0xE200001C, 0xC8112230);
        GFX(D_80056998, 0xE200001C, 0xC8104A50);
        GFX(D_800569A4, 0xE200001C, 0xC8113078);
        GFX(D_8005387C, 0xFC127FFF, 0xFFFFF238);
        GFX(D_8005387C, 0xF8000000, (D_8006A99C[0] << 24) | (D_8006A99C[1] << 16) | (D_8006A99C[2] << 8) | 0xFF);
        GFX(D_8005387C, 0xDB080000, (D_8002D47A << 16) | D_8002D47E);
        GFX(D_8005387C, 0xD9FFFFFF, 0x210005);
        GFX(D_8005387C, 0xE7000000, 0);
        D_8002C1BD = 1;
        return;
    }
    D_8002C1BD = 0;
    GFX(D_8005387C, 0xD9FFFFFF, 0x200005);
    GFX(D_8005387C, 0xE200001C, 0x552230);
    GFX(D_8005387C, 0xFC121824, 0xFF33FFFF);
    GFX(D_80056998, 0xFC121824, 0xFF33FFFF);
}
