typedef struct { u8 pad0[0x3B]; u8 unk3B; u8 pad3C[0x38]; f32 unk74; u8 pad78[0x2A]; s16 timer; u8 padA4[0x18]; f32 speed; } P80;
typedef struct { u8 pad0[0x10]; f32 unk10; u8 pad14[0x14]; f32 unk28; } C80;
extern C80 *gPlayerMotion;
extern P80 *gPlayerActor;
extern s32 gPlayerTarget;
extern f32 D_8007B124;
s32 randomInt();
f32 sweepPlayerDropSegment(f32, u8);

/* Sets the player's move speed each frame: it reads the motion height and, while the flagged state is active, keeps the speed up or down depending on how far the player is from that height; otherwise a timer re-rolls a random speed. */
void updatePlayerMoveSpeed(void) {
    f32 motionY = gPlayerMotion->unk28;

    D_8007B124 = motionY;
    if (gPlayerTarget != 0 && *(f64 *)0x214A08 < __builtin_fabs(gPlayerActor->unk74 - motionY)) {
        gPlayerActor->speed = *(f32 *)0x214A10;
        if (motionY < gPlayerActor->unk74) {
            gPlayerActor->speed = *(f32 *)0x214A28;
        }
    } else if (gPlayerActor->timer-- < 0) {
        if (gPlayerTarget == 0) {
            f32 base = *(f32 *)0x214A14;
            f32 lim;
            f32 v;
            gPlayerActor->speed = base;
            if (randomInt() % 100 < 50) {
                gPlayerActor->speed = *(f32 *)0x214A18;
            }
            lim = *(f32 *)0x214A1C;
            v = sweepPlayerDropSegment(lim, gPlayerActor->unk3B);
            if (v != base) {
                gPlayerActor->timer = randomInt() % 25 + 0x37;
                if (v > 0.0f && v < lim) {
                    gPlayerActor->speed = *(f32 *)0x214A20;
                }
            }
        } else {
            s32 r = randomInt();
            gPlayerActor->speed = *(f32 *)0x214A24;
            gPlayerActor->timer = r % 30 + 0x32;
            if (randomInt() % 100 < 60) {
                gPlayerActor->speed = *(f32 *)0x214A28;
            }
        }
    }
    gPlayerMotion->unk10 = gPlayerActor->speed;
}
