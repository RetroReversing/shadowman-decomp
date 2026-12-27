/* identical to drawOverlayRangeBars (matched), with its names changed by decompdecomp */
extern u8 gOverlayAltBarDef[];
extern u16 D_80030F08, D_80030F0A, D_80030F0C;
extern struct { char pad[0x6C]; s32 a; s32 b; } gOverlayState;
void func_8026A714(void *, f32, f32, f32, s32);

/* Draws the alternate overlay's range bars, using gOverlayAltBarDef: a coloured segment from 0 to b, a highlighted segment from b to a, and a plain segment from a up to 10000. */ void drawOverlayRangeBarsAlt(void) {
    if (gOverlayState.b != 0) {
        func_8026A714(gOverlayAltBarDef, 10.0f, 0.0f, (f32)gOverlayState.b,
            (((D_80030F08 << 8) & ~0x7FF) | ((D_80030F0A << 3) & 0x7C0) | ((D_80030F0C >> 2) & 0x3E) | 1) & 0xFFFF);
    }
    if (gOverlayState.b != gOverlayState.a) {
        func_8026A714(gOverlayAltBarDef, 10.0f, (f32)gOverlayState.b, (f32)gOverlayState.a, 0x2001);
    }
    if (gOverlayState.a != 10000) {
        func_8026A714(gOverlayAltBarDef, 10.0f, (f32)gOverlayState.a, 10000.0f, 0);
    }
}
