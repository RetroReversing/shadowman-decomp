extern u16 D_80030F14;
extern u16 D_80030F16;
extern u16 D_80030F18;
extern char D_80030F34[];
extern s32 gOverlayState[];

void func_8026A714(void *, f32, f32, f32, s32);

/* Draws the overlay meter from the two values in gOverlayState (offset 0x78: the previous value, 0x7C: the current one): a bar for the current value, a bar for the step to the previous value, and the rest up to the full value 10000. */
void drawOverlayMeter(void) {
    s32 *state = (s32 *)&gOverlayState;
    if (((s32 *)((char *)state + 0x7C))[0] != 0) {
        func_8026A714(D_80030F34, 10.0f, 0.0f, (f32)*(s32 *)((char *)state + 0x7C), 0xFF5);
    }
    if (*(s32 *)((char *)state + 0x7C) != *(s32 *)((char *)state + 0x78)) {
        func_8026A714(D_80030F34, 10.0f, (f32)*(s32 *)((char *)state + 0x7C), (f32)*(s32 *)((char *)state + 0x78),
            (((D_80030F14 << 8) & ~0x7FF) | ((D_80030F16 * 8) & 0x7C0) | (((u16)D_80030F18 >> 2) & 0x3E) | 1) & 0xFFFF);
    }
    if (*(s32 *)((char *)state + 0x78) != 0x2710) {
        func_8026A714(D_80030F34, 10.0f, (f32)*(s32 *)((char *)state + 0x78), 10000.0f, 0);
    }
}
