typedef struct { f32 x, y, z; } VAED58;
typedef struct { u8 pad0[0x2C]; f32 unk2C; f32 unk30; u8 pad34[0x20]; VAED58 unk54; } OAED58;
typedef struct { u8 pad0[0x6C]; void *unk6C; } BAED58;
typedef struct { u8 pad0[0x1C]; f32 (*unk1C)[4]; } M0AED58;
typedef struct { u8 pad0[8]; u16 unk8; } M1AED58;
typedef struct { M0AED58 *unk0; M1AED58 *unk4; BAED58 *unk8; } AAED58;
f32 func_8011B7E0(f32, f32);
f32 randomFloatRange(f32);
f32 randomFloatUpTo(f32);
void func_8025DAB8(f32 *, void *);
void spawnEffect(s32, VAED58 *, void *, f32, f32, s32);
void func_8029C7DC(VAED58 *, void *, f32 *, void *, void *, void *, f32);
void playTableSound(OAED58 *, s32);
void runSweepHandler(OAED58 *, AAED58 *);
void updateSweepHitState(void *, BAED58 *, OAED58 *);
extern u8 effectSourcePoints[];
extern u8 D_80036DFC[];
extern u8 D_8007BD5C;

void func_802AED58(OAED58 *arg0, s32 arg1, AAED58 *arg2) {
    f32 ang[3];
    VAED58 pos;
    f32 mtx[12];
    s32 i;
    f32 r;
    f32 t;
    f32 k;
    f32 c;

    if (arg1 == 2) {
        runSweepHandler(arg0, arg2);
        if (D_8007BD5C != 1) {
            arg0->unk30 = 0.0f;
        }
    } else if (arg1 == 1) {
        updateSweepHitState(arg2->unk8->unk6C, arg2->unk8, arg0);
        playTableSound(arg0, 6);
        if (D_8007BD5C != 1) {
            arg0->unk30 = arg0->unk2C = 0.0f;
        }
    } else if (arg1 == 0) {
        if (D_8007BD5C != 1) {
            arg0->unk30 = arg0->unk2C = 0.0f;
        }
    }
    if (arg1 == 0) {
        f32 *n = arg2->unk0->unk1C[arg2->unk4->unk8];
        ang[0] = func_8011B7E0(__builtin_sqrtf(n[0] * n[0] + n[2] * n[2]), -n[1]);
        ang[1] = func_8011B7E0(-n[0], -n[2]);
        ang[2] = 0.0f;
        func_8025DAB8(ang, mtx);
        func_8029C7DC(&arg0->unk54, effectSourcePoints, ang, effectSourcePoints, effectSourcePoints, D_80036DFC, 16.0f);
    }
    i = 0;
    r = 75.0f;
    t = 0.15f;
    c = 2.0f;
    spawnEffect(0x29, &arg0->unk54, effectSourcePoints, 8.0f, randomFloatUpTo(t) + t, 1);
    k = t;
    do {
        pos = arg0->unk54;
        pos.x += randomFloatRange(r);
        pos.y += randomFloatRange(r);
        pos.z += randomFloatRange(r);
        t = randomFloatUpTo(4.0f) + c;
        spawnEffect(0x29, &pos, effectSourcePoints, t, randomFloatUpTo(0.45f) + k, 1);
        i++;
    } while (i < 6);
}
