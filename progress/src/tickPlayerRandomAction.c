typedef struct { u8 pad[0x40]; f32 f; u8 pad2[0x28]; } Row;
typedef struct { u8 pad[0x3B]; u8 b3B; u8 b3C; u8 pad3D[3]; u8 b40; u8 pad41[0xC]; s8 b4D; u8 pad4E[6]; u8 b54; } Obj;
extern Obj *gPlayerActor;
extern Row D_00212078[];
u8 trySetPlayerStateInRange(f32, u8);
u32 randomInt(void);
void setPlayerState(s32);

/* While the player is not in state 3 and trySetPlayerStateInRange reports a hit, counts down the random-action timer; when it runs out, re-arms it with a random delay, sets the timer to 10 and enters state 0x10. Returns 1 if the action fired. */ s32 tickPlayerRandomAction(s32 arg0, u32 randomRange) {
    if (gPlayerActor->b3C != 3) {
        if (trySetPlayerStateInRange(D_00212078[gPlayerActor->b40].f, gPlayerActor->b3B) == 1) {
            if (gPlayerActor->b4D-- <= 0) {
                gPlayerActor->b4D = randomInt() % randomRange;
                gPlayerActor->b4D += 0x1F;
                gPlayerActor->b54 = 10;
                setPlayerState(0x10);
                return 1;
            }
        } else return 0;
    }
    return 0;
}
