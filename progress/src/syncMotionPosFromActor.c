typedef struct { int x, y, z; } V3;
extern char *gPlayerMotion;
extern char *gPlayerActor;
/* Copies the player's saved actor position vector (actor +0xFC) into the motion block at +0x24. */ void syncMotionPosFromActor(void) {
    *(V3 *)(gPlayerMotion + 0x24) = *(V3 *)(gPlayerActor + 0xFC);
}
