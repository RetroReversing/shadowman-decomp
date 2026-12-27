typedef struct {
    u8 pad00[0x1C];
    u16 unk1C;
    u8 pad1E[0x48 - 0x1E];
    s32 unk48;
    u8 pad4C[0x9C - 0x4C];
    s16 unk9C;
    u8 pad9E[0x10C - 0x9E];
    s32 unk10C;
} Ent_8007AFF8;

typedef struct {
    u8 pad00[0xC];
    s16 unkC;
    s16 unkE;
    s16 unk10;
} Sub_64;

typedef struct {
    f32 x, y, z;
    u8 pad0C[0x58];
    Sub_64 *unk64;
} Obj_8006A4FC;

s32 queueSoundWithPan(s32, s32, s32);
s32 musicCueReached(void);
s32 randomInt(void);
s32 queueEffectRequest(void *, s32, s32, s32, s32, s32);
s32 isNewEffectTargetSet(void);
extern s32 D_80032700;
extern s32 spawnTriggersDisabled;
extern u16 D_80052776;
extern Obj_8006A4FC *gPlayerMotion;
extern S_D_80075568_Position levelTarget;
extern Ent_8007AFF8 *gPlayerActor;

/* Plays random zap sounds while the effect target is near the player, with a cooldown, and a click sound when the player flag is set; resets state when the target is far away. */ void updateEffectTargetAudio(void) {
    f32 dx, dy, dz, dist;
    s32 snd;

    dx = levelTarget.x - gPlayerMotion->x;
    dy = levelTarget.y - gPlayerMotion->y;
    dz = levelTarget.z - gPlayerMotion->z;
    dist = dx * dx + dy * dy + dz * dz;

    if (spawnTriggersDisabled == 0) {
        if (D_80032700 != 0) {
            gPlayerMotion->unk64->unkC = 0;
            gPlayerMotion->unk64->unkE = 0;
            D_80032700 = 0;
            gPlayerMotion->unk64->unk10 = 0;
        }
        if (gPlayerActor->unk9C > 0) {
            if (musicCueReached() == 0) {
                gPlayerActor->unk9C -= D_80052776;
            }
        } else if (dist < 2250000.0f && (gPlayerActor->unk48 & 2)) {
            if (isNewEffectTargetSet() == 1 && musicCueReached() == 0) {
                gPlayerActor->unk9C = 500;
                queueEffectRequest(gPlayerMotion, gPlayerActor->unk10C, 1, 0, 0, 2);
                switch (randomInt() % 6) {
                case 1:
                    queueSoundWithPan(0x36, 0x3F, 0x7FFF);
                    break;
                case 2:
                    queueSoundWithPan(0x37, 0x3F, 0x7FFF);
                    break;
                case 3:
                    queueSoundWithPan(0x3A, 0x3F, 0x7FFF);
                    break;
                case 4:
                    queueSoundWithPan(0x39, 0x3F, 0x7FFF);
                    break;
                case 5:
                    queueSoundWithPan(0x38, 0x3F, 0x7FFF);
                    break;
                case 0:
                    break;
                }
            }
        } else if (6250000.0f < dist) {
            gPlayerActor->unk9C = 0;
        }

        if (gPlayerActor->unk1C != 0) {
            gPlayerActor->unk1C = 0;
            if (musicCueReached() == 0) {
                queueEffectRequest(gPlayerMotion, gPlayerActor->unk10C, 3, 0, 0, 2);
                switch (randomInt() % 4) {
                case 0:
                    snd = 0x3B;
                    break;
                case 1:
                    snd = 0x3C;
                    break;
                case 2:
                    snd = 0x3D;
                    break;
                default:
                    snd = 0x3E;
                    break;
                }
                queueSoundWithPan(snd, 0x3F, 0x7FFF);
            }
        }
    } else {
        D_80032700 = 1;
        gPlayerActor->unk9C = 2000;
    }
}
