typedef struct { char pad[0x2C]; u16 s2C; char pad2[0xE]; u8 b3B; char pad3[4]; s32 f44; char pad4[0x28]; f32 x70, x74, x78; char pad5[0x1C-0x14+0x0]; } X;
typedef struct { char pad[0x24]; f32 a, b, c; } Y;
typedef struct { char pad[0x1C]; f32 v; } Z;
extern f32 playerTurnDelta();
extern void turnPlayerToTarget(u8);
extern void angleDistance(f32, f32);
extern void addPlayerHeading(f32);
extern Z *gPlayerMotion;
extern Y levelTarget;
extern char *gPlayerActor;

/* If the player's turn delta is outside the allowed band, flags a fast turn, aims at the level target, and advances the heading. */ void turnPlayerTowardLevelTarget(void) {
    f32 turnDelta = playerTurnDelta();
    if (turnDelta < *(f32 *)0x214260 || *(f32 *)0x214264 < turnDelta) {
        char *actor = gPlayerActor;
        *(s32 *)(actor + 0x44) |= 0x40;
        *(f32 *)(actor + 0x70) = levelTarget.a;
        *(f32 *)(actor + 0x74) = levelTarget.b;
        *(f32 *)(actor + 0x78) = levelTarget.c;
        turnPlayerToTarget(*(u8 *)(actor + 0x3B));
        angleDistance(gPlayerMotion->v, (f32)*(u16 *)(gPlayerActor + 0x2C));
        addPlayerHeading((f32)*(s8 *)(gPlayerActor + 0x5C));
    }
}
