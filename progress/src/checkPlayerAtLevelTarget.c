typedef struct { char pad[0x24]; f32 a; f32 b; s32 c; } A;
typedef struct { char pad[0x24]; s32 a; f32 b; f32 c; } B;
f32 sqDistanceWithin(f32, f32, s32, s32, f32, f32, f32);
s32 requestPlayerTargetChangeDefault(s32, s32);
void setPlayerState(u8);
extern A levelTarget;
extern B *gPlayerMotion;
extern char *gPlayerActor;

/* Checks the player against the current level target. When the distance test fails, shows message 0xDC, sets the player actor's field at 0x92 to 2 and switches the player to state 3. */
void checkPlayerAtLevelTarget(void) {
    A *target = &levelTarget;
    B *motion = gPlayerMotion;
    if (sqDistanceWithin(target->a, target->b, target->c, motion->a, motion->b, motion->c, *(f32*)0x2148D4) != *(f32*)0x2148D8) {
        requestPlayerTargetChangeDefault(1, 0xDC);
        *(s16*)(gPlayerActor + 0x92) = 2;
        setPlayerState(3);
    }
}
