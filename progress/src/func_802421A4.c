typedef struct {
    s16 angle;
    f32 phaseX;
    f32 phaseY;
    u8 mode[4];
} State_421A4;
typedef struct {
    u8 pad0[4];
    u8 ampX;
    u8 ampY;
} Param_421A4;
f32 sinRadians(f32);
extern State_421A4 fragScroll;
extern s32 gFragDecaySteps;
extern s16 D_8002C290, D_8002C292;
extern f32 gFragVelocityScale;

void func_802421A4(u8 arg0, Param_421A4 *arg1) {
    switch (fragScroll.mode[arg0]) {
    case 0:
        D_8002C290 = sinRadians(fragScroll.phaseX) * (arg1->ampX << 6);
        D_8002C292 = sinRadians(fragScroll.phaseY) * (arg1->ampY << 6);
        break;
    case 1:
        D_8002C290 = 0;
        D_8002C292 = fragScroll.angle * *(f32 *)0x2027B8 * arg1->ampY;
        break;
    }
    fragScroll.angle -= gFragDecaySteps * 8;
    if (fragScroll.angle < 0) {
        fragScroll.angle += 0x1000;
    }
    fragScroll.phaseX += gFragVelocityScale * *(f32 *)0x2027BC;
    fragScroll.phaseY += gFragVelocityScale * *(f32 *)0x2027C0;
}
