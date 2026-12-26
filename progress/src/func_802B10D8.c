#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif

typedef struct { s32 a, b, c; } Words3;
typedef struct { u8 pad[0x80]; f32 unk80; f32 unk84; f32 unk88; } S_D_8006A510;

f32 randomFloatRange(f32);
f32 randomFloatUpTo(f32);
M2C_UNK spawnEffect(M2C_UNK, f32 *, M2C_UNK *, f32, f32, s32);
M2C_UNK spawnParticleAt(f32 *, M2C_UNK *, f32, f32);
M2C_UNK playSweepSlotSound(void *, M2C_UNK);
M2C_UNK func_802A6588(void *, void *);
M2C_UNK func_802B6E54(void *);
s32 func_802BA1A0(u8);
M2C_UNK func_802BA1E4(void *, void *, void *);
extern M2C_UNK effectSourcePoints;
extern M2C_UNK D_80036DE4;
extern S_D_8006A510 sweepState;
extern M2C_UNK D_8007BD50;

void func_802B10D8(void *arg0, s32 arg1, void *arg2) {
    f32 sp18[3];
    f32 sp28[3];
    f32 temp_fs0;
    f32 temp_fs0f;
    f32 temp_fs0g;
    f32 temp_fs1;
    f32 temp_fs1f;
    f32 temp_fs2;
    void *temp_a1;
    void *temp_s0;

    if (arg1 == 1) {
        temp_a1 = M2C_FIELD(arg2, M2C_UNK **, 8);
        temp_s0 = M2C_FIELD(temp_a1, M2C_UNK **, 0x6C);
        func_802BA1E4(temp_s0, temp_a1, arg0);
        *(Words3 *)sp28 = *(Words3 *)&D_8007BD50;
        if (func_802BA1A0(M2C_FIELD(temp_s0, u8 *, 0x40)) != 2) {
            temp_fs0 = *(f32 *)0x216910;
            sp28[0] += randomFloatRange(temp_fs0);
            sp28[1] += randomFloatRange(temp_fs0);
            sp28[2] += randomFloatRange(temp_fs0);
            temp_fs0f = randomFloatUpTo(*(f32 *)0x216914) + *(f32 *)0x216918;
            temp_fs0 = *(f32 *)0x21691C;
            spawnParticleAt(sp28, &effectSourcePoints, temp_fs0f, randomFloatUpTo(temp_fs0) + temp_fs0);
        } else {
            temp_fs0 = *(f32 *)0x216920;
            sp28[0] += randomFloatRange(temp_fs0);
            sp28[1] += randomFloatRange(temp_fs0);
            sp28[2] += randomFloatRange(temp_fs0);
            temp_fs0 = randomFloatUpTo(*(f32 *)0x216924) + *(f32 *)0x216928;
            spawnEffect(0x2D, sp28, &effectSourcePoints, temp_fs0, randomFloatUpTo(*(f32 *)0x21692C) + *(f32 *)0x216930, 1);
        }
        playSweepSlotSound(arg0, 5);
        M2C_FIELD(arg0, s32 *, 0x30) = 0;
        return;
    }
    if (arg1 == 2) {
        temp_fs0 = *(f32 *)0x216934;
        func_802A6588(arg0, arg2);
        sp18[0] = sweepState.unk80 + randomFloatRange(temp_fs0);
        sp18[1] = sweepState.unk84 + randomFloatRange(temp_fs0);
        sp18[2] = sweepState.unk88 + randomFloatRange(temp_fs0);
        temp_fs2 = *(f32 *)0x216938;
        temp_fs0 = randomFloatUpTo(temp_fs2);
        temp_fs1 = *(f32 *)0x21693C;
        temp_fs1f = *(f32 *)0x216940;
        temp_fs0 = temp_fs0 + temp_fs1f;
        temp_fs0g = randomFloatUpTo(temp_fs1);
        temp_fs0f = *(f32 *)0x216944;
        spawnEffect(3, sp18, &D_80036DE4, temp_fs0, temp_fs0g + temp_fs0f, 1);
        temp_fs0 = randomFloatUpTo(temp_fs2) + temp_fs1f;
        spawnEffect(0x34, sp18, &D_80036DE4, temp_fs0, randomFloatUpTo(temp_fs1) + temp_fs0f, 3);
        M2C_FIELD(arg0, s32 *, 0x30) = 0;
        return;
    }
    if (arg1 == 0) {
        temp_fs0 = *(f32 *)0x216948;
        sp18[0] = sweepState.unk80 + randomFloatRange(temp_fs0);
        sp18[1] = sweepState.unk84 + randomFloatRange(temp_fs0);
        sp18[2] = sweepState.unk88 + randomFloatRange(temp_fs0);
        temp_fs2 = *(f32 *)0x21694C;
        temp_fs0 = randomFloatUpTo(temp_fs2);
        temp_fs1 = *(f32 *)0x216950;
        temp_fs1f = *(f32 *)0x216954;
        temp_fs0 = temp_fs0 + temp_fs1f;
        temp_fs0g = randomFloatUpTo(temp_fs1);
        temp_fs0f = *(f32 *)0x216958;
        spawnEffect(3, sp18, &D_80036DE4, temp_fs0, temp_fs0g + temp_fs0f, 1);
        temp_fs0 = randomFloatUpTo(temp_fs2) + temp_fs1f;
        spawnEffect(0x34, sp18, &D_80036DE4, temp_fs0, randomFloatUpTo(temp_fs1) + temp_fs0f, 3);
        if (!(M2C_FIELD(arg0, u8 *, 0x50) & 4)) {
            func_802B6E54(arg0);
            M2C_FIELD(arg0, u8 *, 0x50) = (u8) (M2C_FIELD(arg0, u8 *, 0x50) | 4);
        }
        M2C_FIELD(arg0, s32 *, 0x30) = 0;
    }
}

