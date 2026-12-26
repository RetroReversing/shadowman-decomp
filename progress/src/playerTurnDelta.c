extern char *gPlayerActor;
extern char *gPlayerMotion;

f32 playerTurnDelta(void) {
    f32 a = *(f32 *)(gPlayerActor + 0x84);
    f32 v = *(f32 *)(gPlayerMotion + 0x1C) - a;
    if (v < 0.0f) {
        v += *(f32 *)0x213FD8;
    }
    if (*(f32 *)0x213FDC < v) {
        v -= *(f32 *)0x213FDC;
    }
    return v;
}
