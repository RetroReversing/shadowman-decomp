extern char *gPlayerActor;
extern char *gPlayerMotion;

/* Returns the player's motion angle minus its actor angle, in degrees, wrapped into 0..360. */
f32 playerTurnDelta(void) {
    f32 actorAngle = *(f32 *)(gPlayerActor + 0x84);
    f32 delta = *(f32 *)(gPlayerMotion + 0x1C) - actorAngle;
    if (delta < 0.0f) {
        delta += *(f32 *)0x213FD8;
    }
    if (*(f32 *)0x213FDC < delta) {
        delta -= *(f32 *)0x213FDC;
    }
    return delta;
}
