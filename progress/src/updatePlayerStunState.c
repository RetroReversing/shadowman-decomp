typedef struct { u8 pad0[0x3B]; u8 state; u8 pad3C[0x54]; u16 u90; u8 pad92[0xE]; s16 a0, a2, a4, a6, a8; u8 padAA[0x1E]; f32 c8, cc, d0; } G45;
typedef struct { u8 pad0[0x24]; f32 pos[3]; } P45;
extern G45 *gPlayerActor;
extern P45 *gPlayerMotion;
f32 sqDistanceWithin(f32, f32, f32, f32, f32, f32, f32);
s32 playPositionalSound();
u32 randomInt(void);
void addPlayerHeading(f32);
void updatePlayerDamage(void);
s32 selectPlayerState(s32, s32, s32, s32);
void applyPlayerMotionOffset(void);
void scatterPlayerNearBase(void);
void recoverPlayerFromStun(void);

/* Per-frame player stun state: while stunned it shakes the player at a random side, then counts down and, once the timer ends, picks the next player state. */ void updatePlayerStunState(void) {
    updatePlayerDamage();
    switch (gPlayerActor->state) {
    case 0:
        selectPlayerState(-1, -1, -1, 0);
        return;
    case 1:
        if (gPlayerActor->a2 > 0) {
            if (gPlayerActor->a8 > 0) {
                gPlayerActor->a8--;
                return;
            }
            if (--gPlayerActor->a2 <= 0) {
                playPositionalSound(0x7F, gPlayerMotion->pos, 0);
                gPlayerActor->a4 = (s32)randomInt() % 360 / 6;
                gPlayerActor->a6 = -6;
                if (randomInt() & 1) {
                    gPlayerActor->a6 = 6;
                }
            }
        }
        if (gPlayerActor->a4 > 0) {
            addPlayerHeading(gPlayerActor->a6);
            if (--gPlayerActor->a4 <= 0) {
                gPlayerActor->a0 = 0;
                gPlayerActor->a2 = (randomInt() & 0x1F) + 0x1F;
                gPlayerActor->a8 = (randomInt() & 0x1F) + 0xF;
            }
            return;
        }
        gPlayerActor->a0--;
        if (sqDistanceWithin(gPlayerActor->c8, gPlayerActor->cc, gPlayerActor->d0, gPlayerMotion->pos[0], gPlayerMotion->pos[1], gPlayerMotion->pos[2], *(f32 *)0x214DA0) == *(f32 *)0x214DA4 && gPlayerActor->a0 > 0) {
            break;
        }
        if (gPlayerActor->u90 == 0) {
            scatterPlayerNearBase();
        } else {
            recoverPlayerFromStun();
        }
        break;
    }
    applyPlayerMotionOffset();
}
