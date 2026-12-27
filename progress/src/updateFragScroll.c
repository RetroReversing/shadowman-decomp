typedef struct {
    s16 angle;
    f32 phaseX;
    f32 phaseY;
    u8 mode[4];
} ScrollState;
typedef struct {
    u8 pad0[4];
    u8 ampX;
    u8 ampY;
} ScrollParams;
f32 sinRadians(f32);
extern ScrollState fragScroll;
extern s32 gFragDecaySteps;
extern s16 D_8002C290, D_8002C292;
extern f32 gMotionStep;

/* Advances the fragment scroll state for one scroll slot: a sine sway in mode 0, a steady drift in mode 1, then steps the shared angle and phases. */
void updateFragScroll(u8 slot, ScrollParams *params) {
    switch (fragScroll.mode[slot]) {
    case 0:
        D_8002C290 = sinRadians(fragScroll.phaseX) * (params->ampX << 6);
        D_8002C292 = sinRadians(fragScroll.phaseY) * (params->ampY << 6);
        break;
    case 1:
        D_8002C290 = 0;
        D_8002C292 = fragScroll.angle * *(f32 *)0x2027B8 * params->ampY;
        break;
    }
    fragScroll.angle -= gFragDecaySteps * 8;
    if (fragScroll.angle < 0) {
        fragScroll.angle += 0x1000;
    }
    fragScroll.phaseX += gMotionStep * *(f32 *)0x2027BC;
    fragScroll.phaseY += gMotionStep * *(f32 *)0x2027C0;
}
