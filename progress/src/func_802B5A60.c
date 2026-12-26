f32 randomFloatRange(f32);
f32 randomFloatUpTo(f32);
s32 func_8029834C(f32 *, f32 *);
void *spawnEffect(s32, s32, s32, f32, f32, s32);
extern s32 effectSourcePoints;

typedef struct { unsigned char pad_0[84]; unsigned int field_54; unsigned int field_58; unsigned int field_5C; } __repair_record_arg0;
void func_802B5A60(void *arg0) {
    f32 sp18[3];
    struct VecWords { u32 w[3]; } sp28words;
    f32 temp_fs0;
    s32 i;
    s32 j;
    f32 f0 = *(f32 *)0x216AE0;
    f32 f1 = *(f32 *)0x216AE4;
    f32 f2 = *(f32 *)0x216AE8;
    f32 f3;

    for (i = 0U; i < 4U; i++) {
        sp28words = *(struct VecWords *)((s8 *)arg0 + 0x54);
        { ((f32 *)sp28words.w)[0] += randomFloatRange(f0);
        ((f32 *)sp28words.w)[1] += randomFloatRange(f0);
        ((f32 *)sp28words.w)[2] += randomFloatRange(f0);
        temp_fs0 = randomFloatUpTo(*(f32 *)0x216AEC) + f1;
        f3 = randomFloatUpTo(*(f32 *)0x216AF0) + f2;
        spawnEffect(0x46, sp28words.w, &effectSourcePoints, temp_fs0, f3, 1); }
    }
    j = 0;
    temp_fs0 = *(f32 *)0x216AF4;
    for (; j < 0x20U; j++) {
        sp18[0] = randomFloatRange(temp_fs0);
        sp18[1] = randomFloatRange(temp_fs0);
        sp18[2] = randomFloatRange(temp_fs0);
        func_8029834C((s8 *)arg0 + 0x54, sp18);
    }
}
