/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;



#define M2C_CARRY 0

#endif

M2C_UNK func_8026A714(M2C_UNK *, f32, f32, f32, s32); /* extern */
extern u16 D_80030F14;
extern u16 D_80030F16;
extern u16 D_80030F18;
extern u16 D_80030F20;
extern u16 D_80030F22;
extern u16 D_80030F24;
extern M2C_UNK D_80030F40;
extern M2C_UNK gOverlayState;

/* Draws the HUD meter bars from the overlay state values, each with a packed colour, and caps the top meter at 10000. */ void drawHudMeters(void) {
  s8 *overlayBytes;
    overlayBytes = (s8 *)(&gOverlayState);
    if ((*(s32 *)(overlayBytes + (0x80))) != 0) {
        func_8026A714(&D_80030F40, 10.0f, 0.0f, (f32) (*(s32 *)((s8 *)(&gOverlayState) + (0x80))), (((D_80030F20 << 8) & ~0x7FF) | ((D_80030F22 * 8) & 0x7C0) | (((u16) D_80030F24 >> 2) & 0x3E) | 1) & 0xFFFF);
    }
    if ((*(s32 *)((s8 *)(&gOverlayState) + (0x80))) != (*(s32 *)((s8 *)(&gOverlayState) + (0x78)))) {
        func_8026A714(&D_80030F40, 10.0f, (f32) (*(s32 *)((s8 *)(&gOverlayState) + (0x80))), (f32) (*(s32 *)((s8 *)(&gOverlayState) + (0x78))), (((D_80030F14 << 8) & ~0x7FF) | ((D_80030F16 * 8) & 0x7C0) | (((u16) D_80030F18 >> 2) & 0x3E) | 1) & 0xFFFF);
    }
    if ((*(s32 *)((s8 *)(&gOverlayState) + (0x78))) != 0x2710) {
        func_8026A714(&D_80030F40, 10.0f, (f32) (*(s32 *)((s8 *)(&gOverlayState) + (0x78))), 10000.0f, 0);
    }
}
