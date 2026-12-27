typedef struct { f32 x, y, z; } V81380;
typedef struct { s32 unk0; u8 pad4[8]; s32 unkC; } O81380;
typedef struct {
    V81380 pos;
    u8 padC[0x18];
    s32 unk24;
    s32 unk28f;
    s32 unk2C;
    u8 pad30[4];
    f32 m[4][3];
    void *unk64;
    O81380 *unk68;
} C81380;
typedef struct {
    u8 pad0[0x38];
    u8 unk38;
    u8 pad39[2];
    u8 unk3B;
    u8 pad3C[8];
    s32 unk44;
    u8 pad48[0x12];
    s16 unk5A;
    u8 pad5C[0x40];
    s16 unk9C;
    u8 pad9E[2];
    s16 unkA0;
    u8 padA2[0x66];
    s8 *unk108;
} P81380;
typedef struct { u8 pad0[8]; s16 unk8; u8 padA[0x2A]; } E81380;
extern C81380 *gPlayerMotion;
extern P81380 *gPlayerActor;
extern E81380 gLevelInfo[];
extern s32 currentLevel;
extern u8 D_8007BDF8;
extern s32 gFragDecaySteps;
f32 findPlayerFloorY(s32, s32, s32);
void applyActorScale(void *);
void updatePlayerDamage(void *);
void syncPlayerMotionMode(void);
void onPlayerDecayEnd(void);
void releaseSoundEntry(s8 *);
s32 playPositionalSound(s16, s32, s32);
void setPlayerState(u8);

static inline void xform81380(V81380 *out, s16 *in, f32 (*m)[3]) {
    f32 x = in[0];
    f32 y = in[1];
    f32 z = in[2];
    out->x = x * m[0][0] + y * m[0][1] + z * m[0][2] + m[3][0];
    out->y = x * m[1][0] + y * m[1][1] + z * m[1][2] + m[3][1];
    out->z = x * m[2][0] + y * m[2][1] + z * m[2][2] + m[3][2];
}

/* Per-frame player motion update: advances the scale and transform while the player is in the active state, sets the owner's active flag from the level and game state, and handles damage and fragment decay. */ void updatePlayerMotionState(void) {
    O81380 *motionOwner;
    s32 *counter;

    if (gPlayerActor->unk38 == 0x62) {
        *(f32 *)&gPlayerMotion->unk28f = findPlayerFloorY(gPlayerMotion->unk24, gPlayerMotion->unk28f, gPlayerMotion->unk2C) + *(f32 *)0x214B00;
        applyActorScale(gPlayerMotion);
        xform81380(&gPlayerMotion->pos, (s16 *)((u8 *)gPlayerMotion->unk64 + 0xC), gPlayerMotion->m);
    }
    motionOwner = gPlayerMotion->unk68;
    if (gLevelInfo[currentLevel].unk8 == 0 || D_8007BDF8 == 0) {
        motionOwner->unkC = 0;
        return;
    }
    motionOwner->unkC = 1;
    updatePlayerDamage(motionOwner);
    switch (gPlayerActor->unk3B) {
    case 0:
        if (gPlayerActor->unk9C == 0) {
            gPlayerActor->unk9C = 1;
            gPlayerActor->unk44 |= 0x10000;
            syncPlayerMotionMode();
            releaseSoundEntry(gPlayerActor->unk108);
            gPlayerActor->unk108 = 0;
            playPositionalSound(0xEE, (s32)&gPlayerMotion->unk24, 0);
        }
        if (gPlayerActor->unkA0 != 0) {
            if (gFragDecaySteps >= gPlayerActor->unkA0) {
                gPlayerActor->unkA0 = 0;
                onPlayerDecayEnd();
            } else {
                gPlayerActor->unkA0 -= gFragDecaySteps;
            }
        }
        break;
    case 2:
        break;
    case 0xE:
        gPlayerActor->unk5A = 1;
        gPlayerActor->unk44 &= ~0x2000;
        setPlayerState(2);
        break;
    }
    counter = &gPlayerMotion->unk68->unk0;
    if (*counter == 8) {
        *counter = 0;
    }
}
