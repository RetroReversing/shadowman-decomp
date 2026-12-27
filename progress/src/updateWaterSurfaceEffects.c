typedef struct {
    f32 x, y, z;
} Vec3f;

typedef struct {
    u8 pad0[4];
    f32 unk04;
    u8 pad08[8];
    f32 unk10;
    u8 pad14[0x10];
    Vec3f pos;
} WaterObject;

extern s32 lastImageBankFlags, D_80030ED8, D_80044FB8;
extern f32 effectFloorY;
extern s32 gEffectsEnabled, D_8005E9F4, D_80072BD0, gStreamBufferIndex;
extern f32 gSweepLimit, D_80075590;
extern u8 animSlotIndices[];
extern u16 gEffectFlags;
extern WaterObject levelTarget;
extern Vec3f stepperSoundOrigin;
extern s32 gLevelTargetReady;

s32 playPositionalSound(s16, s32, s32);
u32 randomInt(void);
void transformPointByMatrix(void *, s32, void *, void *);
s32 isEffectValueOverLowLimit(void);
void spawnSurfaceEffect(f32, void *, s32, s32);
void *spawnRandomSplash(s32);
void spawnWaterSurfaceParticle(s32);
void startEffectSlot(s32, s32);

/* Per-frame update of the water surface effects: tracks whether the effect anchor
   is under the water line, plays splash and wading sounds on entry and exit,
   spawns occasional ripples while wading, and runs the stepper's surface effects. */
void updateWaterSurfaceEffects(void) {
    Vec3f origin;
    Vec3f hit;
    Vec3f pos;
    f32 depth;
    s32 r;

    if (D_8005E9F4 != 0) {
        if (D_80044FB8 == 0) {
            gSweepLimit = (effectFloorY - D_80075590) + (*(const f32 *)0x20DF30);
        } else {
            gSweepLimit = (effectFloorY - levelTarget.unk04) + (*(const f32 *)0x20DF34);
        }
        origin.x = origin.y = origin.z = 0.0f;
        transformPointByMatrix(animSlotIndices, D_80072BD0, &origin, &hit);
        if (hit.y < effectFloorY) {
            if (D_80030ED8 == 0) {
                if (levelTarget.unk10 < (*(const f32 *)0x20DF38)) {
                    pos = levelTarget.pos;
                    pos.y = effectFloorY;
                    spawnWaterSurfaceParticle((s32)&pos);
                    playPositionalSound(0x10F, (s32)&levelTarget.pos, 0);
                }
                D_80030ED8 = 1;
            }
        } else {
            D_80030ED8 = 0;
        }
        transformPointByMatrix(animSlotIndices, gStreamBufferIndex, &origin, &hit);
        if (hit.y == 0.0f && hit.x == 0.0f && hit.z == 0.0f) {
            gLevelTargetReady = 0;
        } else if (hit.y < effectFloorY - (*(const f32 *)0x20DF3C)) {
            if (gLevelTargetReady == 0 && levelTarget.unk10 < (*(const f32 *)0x20DF40)) {
                playPositionalSound(0x142, (s32)&levelTarget.pos, 0);
            }
            gLevelTargetReady = 1;
        } else {
            if (gLevelTargetReady != 0) {
                playPositionalSound(0xBE, (s32)&stepperSoundOrigin, 0);
            }
            gLevelTargetReady = 0;
        }
        if (isEffectValueOverLowLimit() == 1 && (s32)randomInt() % 20 >= 19 && gLevelTargetReady == 0) {
            pos.x = levelTarget.pos.x + (f32)((s32)randomInt() % 50 - 25);
            pos.y = effectFloorY;
            pos.z = levelTarget.pos.z + (f32)((s32)randomInt() % 50 - 25);
            spawnRandomSplash((s32)&pos);
        }
    } else {
        D_80030ED8 = 0;
        gSweepLimit = (*(const f32 *)0x20DF44);
        if (gLevelTargetReady != 0) {
            playPositionalSound(0xBE, (s32)&stepperSoundOrigin, 0);
        }
        gLevelTargetReady = 0;
    }
    if (gEffectsEnabled != 0) {
        if (!(lastImageBankFlags & 4)) {
            if (!(gEffectFlags & 4)) {
                spawnSurfaceEffect((*(const f32 *)0x20DF48), &stepperSoundOrigin, 9, 0);
                playPositionalSound(0xC2, (s32)&stepperSoundOrigin, 0);
            }
        } else if (gEffectFlags & 0x100) {
            startEffectSlot(4, 9);
            startEffectSlot(4, 0xD);
            startEffectSlot(4, 0xF);
            startEffectSlot(4, 0x13);
        }
    }
}
