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

extern s32 D_80030E54, D_80030ED8, D_80044FB8;
extern f32 effectParticleIds;
extern s32 D_8005E9D8, D_8005E9F4, D_80072BD0, D_80072C18;
extern f32 D_800754F0, D_80075590;
extern u8 effectMatrices[];
extern u16 gEffectFlags;
extern WaterObject levelTarget;
extern Vec3f stepperSoundPos;
extern s32 D_800755F8;

s32 playPositionalSound(s16, s32, s32);
u32 randomInt(void);
void transformPointByMatrix(void *, s32, void *, void *);
s32 func_802654E8(void);
void spawnSurfaceEffect(f32, void *, s32, s32);
void *func_80297AF4(s32);
void func_80297EB4(s32);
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
            D_800754F0 = (effectParticleIds - D_80075590) + (*(const f32 *)0x20DF30);
        } else {
            D_800754F0 = (effectParticleIds - levelTarget.unk04) + (*(const f32 *)0x20DF34);
        }
        origin.x = origin.y = origin.z = 0.0f;
        transformPointByMatrix(effectMatrices, D_80072BD0, &origin, &hit);
        if (hit.y < effectParticleIds) {
            if (D_80030ED8 == 0) {
                if (levelTarget.unk10 < (*(const f32 *)0x20DF38)) {
                    pos = levelTarget.pos;
                    pos.y = effectParticleIds;
                    func_80297EB4((s32)&pos);
                    playPositionalSound(0x10F, (s32)&levelTarget.pos, 0);
                }
                D_80030ED8 = 1;
            }
        } else {
            D_80030ED8 = 0;
        }
        transformPointByMatrix(effectMatrices, D_80072C18, &origin, &hit);
        if (hit.y == 0.0f && hit.x == 0.0f && hit.z == 0.0f) {
            D_800755F8 = 0;
        } else if (hit.y < effectParticleIds - (*(const f32 *)0x20DF3C)) {
            if (D_800755F8 == 0 && levelTarget.unk10 < (*(const f32 *)0x20DF40)) {
                playPositionalSound(0x142, (s32)&levelTarget.pos, 0);
            }
            D_800755F8 = 1;
        } else {
            if (D_800755F8 != 0) {
                playPositionalSound(0xBE, (s32)&stepperSoundPos, 0);
            }
            D_800755F8 = 0;
        }
        if (func_802654E8() == 1 && (s32)randomInt() % 20 >= 19 && D_800755F8 == 0) {
            pos.x = levelTarget.pos.x + (f32)((s32)randomInt() % 50 - 25);
            pos.y = effectParticleIds;
            pos.z = levelTarget.pos.z + (f32)((s32)randomInt() % 50 - 25);
            func_80297AF4((s32)&pos);
        }
    } else {
        D_80030ED8 = 0;
        D_800754F0 = (*(const f32 *)0x20DF44);
        if (D_800755F8 != 0) {
            playPositionalSound(0xBE, (s32)&stepperSoundPos, 0);
        }
        D_800755F8 = 0;
    }
    if (D_8005E9D8 != 0) {
        if (!(D_80030E54 & 4)) {
            if (!(gEffectFlags & 4)) {
                spawnSurfaceEffect((*(const f32 *)0x20DF48), &stepperSoundPos, 9, 0);
                playPositionalSound(0xC2, (s32)&stepperSoundPos, 0);
            }
        } else if (gEffectFlags & 0x100) {
            startEffectSlot(4, 9);
            startEffectSlot(4, 0xD);
            startEffectSlot(4, 0xF);
            startEffectSlot(4, 0x13);
        }
    }
}
