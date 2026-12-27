typedef struct { int x, y, z; } V3;
extern char *gPlayerMotion;
extern char *gPlayerActor;

/* Copies the position vector from the player motion state into the player actor. */
void copyPlayerMotionPosToActor(void) {
    *(V3 *)(gPlayerActor + 0xFC) = *(V3 *)(gPlayerMotion + 0x24);
}
