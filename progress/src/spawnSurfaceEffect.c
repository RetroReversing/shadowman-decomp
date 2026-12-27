typedef struct { f32 x; f32 y; f32 z; } V3f;
typedef struct { char pad0[0xA]; s16 unkA; char padC[0x16]; s16 unk22; char pad24[0xA]; s16 unk2E; } S75518;
typedef struct { char pad0[8]; f32 unk8; char padC[0x4C]; } S44EB0;
typedef struct { char pad0[0x24]; V3f unk24; char pad30[0x10]; } S75558;
typedef struct { char pad0[0x24]; V3f unk24; } S75568;
extern s32 savedSlotValue;
extern s32 lastImageBankFlags;
extern S44EB0 sweepContacts[];
extern f32 gRegionCollapseRadius;
extern s32 spawnTriggersDisabled;
extern s32 D_800752D0;
extern s32 activeCameraMode;
extern u8 *D_80075510;
extern S75518 animSlotIndices;
extern s16 D_8007551C;
extern u16 gEffectFlags;
extern S75558 *cameraTargets;
extern S75568 levelTarget;
extern u8 stepperSoundOrigin[];
extern s32 gLevelTargetReady;
extern u8 D_8007DB7F;
extern u8 objectUpdatesPaused;
void queueEffectRequest(void *, void *, s32, s32, s32, s32);
void queueRandomSurfaceEffect(void);
void playStepperEffect(void *, s32, s32);
void func_80268390(u32);
int getOverlayStateWord(int);
s32 musicCueReached(void);
u32 randomInt(void);
void playPositionalSound(s32, void *, s32);

/* Spawns the footstep or landing effect and sound for the effect anchor when it touches a surface, choosing the effect by surface type and playing the matching positional sound. */ void spawnSurfaceEffect(f32 argF, void *arg1, s32 arg2, s32 arg3) {
    f32 unused0[4];
    V3f pos;
    f32 unused1[4];
    S75568 *obj = &levelTarget;

    pos = obj->unk24;
    if ((D_800752D0 != 0 || (savedSlotValue < 3 && activeCameraMode == 0 && spawnTriggersDisabled == 0 && D_8007551C != 0x76 && !(gRegionCollapseRadius > 0.0f) && *(s16 *)(D_80075510 + 0x16) != 1 && objectUpdatesPaused == 0))
        && (arg2 != 3 || !(lastImageBankFlags & 4)) && !(gEffectFlags & 4)) {
        if (D_8007DB7F == 0) {
            func_80268390((u32)({ u32 a; if (!(*(f32 *)0x20DF64 <= argF)) a = (s32)argF; else { a = (s32)(argF - *(f32 *)0x20DF64); a |= 0x80000000; } a; }));
        }
        if (getOverlayStateWord(1) <= 0) {
            playStepperEffect(arg1, arg2, arg3);
            return;
        }
        if (gLevelTargetReady != 0) {
            if (animSlotIndices.unkA != 0 || animSlotIndices.unk2E < 0x19) {
                if (animSlotIndices.unk22 == 0x2D) {
                    queueEffectRequest(&levelTarget, &animSlotIndices, 0x2D, 0, 0x14, 2);
                } else if (animSlotIndices.unk22 == 0x2E) {
                    queueEffectRequest(&levelTarget, &animSlotIndices, 0x2E, 0, 0x14, 2);
                } else if (animSlotIndices.unk22 == 0x2F) {
                    queueEffectRequest(&levelTarget, &animSlotIndices, 0x2F, 0, 0x14, 2);
                } else {
                    queueRandomSurfaceEffect();
                }
            } else {
                queueRandomSurfaceEffect();
            }
            playPositionalSound(0xC6, stepperSoundOrigin, 0);
        } else {
            switch (D_8007551C) {
            case 0x1A: case 0x1B: case 0x1C: case 0x1D: case 0x3E: case 0x3F: case 0xA4: case 0xA5:
                queueEffectRequest(&levelTarget, &animSlotIndices, 0xB4, 0, 0x14, 2);
                break;
            case 0x34: case 0x35: case 0x36: case 0x9F: case 0xA0: case 0xA1:
                queueEffectRequest(&levelTarget, &animSlotIndices, 0xB3, 0, 0x14, 2);
                break;
            case 0x41: case 0x42: case 0x43: case 0x44: case 0x45: case 0x46: case 0x4B: case 0x4C:
                queueEffectRequest(&levelTarget, &animSlotIndices, 0xB7, 0, 0x14, 2);
                break;
            case 0x6F: case 0x70: case 0x71: case 0x72:
                break;
            default:
                switch ((s32)randomInt() % 3) {
                case 0:
                    queueEffectRequest(&levelTarget, &animSlotIndices, 0x6A, 0, 0, 2);
                    break;
                case 1:
                    queueEffectRequest(&levelTarget, &animSlotIndices, 0x68, 0, 0, 2);
                    break;
                case 2:
                default:
                    queueEffectRequest(&levelTarget, &animSlotIndices, 0x69, 0, 0, 2);
                    break;
                }
                break;
            }
            if (arg3 >= 0x16) {
                arg3 -= 0x16;
                if (arg3 < 0x10) {
                    pos.y += sweepContacts[arg3].unk8;
                }
            } else if (arg3 >= 0) {
                pos.x = cameraTargets[arg3].unk24.x;
                pos.y = cameraTargets[arg3].unk24.y;
                pos.z = cameraTargets[arg3].unk24.z;
            }
            if (musicCueReached() == 0) {
                if (arg2 != 3) {
                    s32 half = getOverlayStateWord(1) * 2;
                    if (getOverlayStateWord(0) < half) {
                        playPositionalSound(0xC6, stepperSoundOrigin, 0);
                    } else {
                        playPositionalSound(0xCA, stepperSoundOrigin, 0);
                    }
                } else {
                    playPositionalSound(0xBF, stepperSoundOrigin, 0);
                }
            }
        }
    }
}
