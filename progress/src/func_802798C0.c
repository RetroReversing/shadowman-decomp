#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif
s32 randomInt();
M2C_UNK func_8023A0DC(f32, f32, f32, s32 *, void *);
M2C_UNK transformPointByMatrix(s32, s32, s32 *, M2C_UNK *);
f32 func_802759C4(f32);
M2C_UNK spawnEffectNode(M2C_UNK *, f32 *, M2C_UNK *, M2C_UNK, s32, s32);
extern M2C_UNK D_2178AC;
extern void *gPlayerMotion;
extern M2C_UNK effectTarget;
extern s32 D_8007AF84;
extern void *gPlayerActor;
void func_802798C0(s32 arg0) {
    char sp18[0x10];
    s32 sp28[3];
    f32 sp38[3];
    f32 temp_fa0, temp_fa0_2, temp_fs0, temp_fs0_2, temp_fv1;
    s32 temp_v1;
    s16 divisor;
    f32 *hero;
    f32 temp;
    sp28[0] = 0;
    sp28[1] = 0;
    sp28[2] = 0;
    transformPointByMatrix(D_8007AF84, arg0, sp28, sp18);
    temp_fa0 = *(f32 *)0x2143E0;
    func_8023A0DC(temp_fa0, temp_fa0, 6.0f, sp28, gPlayerMotion + 0x34);
    divisor = 60;
    temp_fs0 = (f32)((s32)(randomInt() % divisor) + 1);
    arg0 = (s32)(randomInt() % divisor);
    temp_fv1 = *(f32 *)0x2143E4;
    temp_fs0_2 = temp_fs0 - temp_fv1;
    hero = (f32 *)&effectTarget;
    sp38[0] = (hero[9] - M2C_FIELD(gPlayerMotion, f32 *, 0x24)) + temp_fs0_2;
    temp = (f32)(arg0 + 1) - temp_fv1;
    temp_fa0_2 = ((hero[10] - M2C_FIELD(gPlayerMotion, f32 *, 0x28)) - *(f32 *)0x2143E8) + temp;
    sp38[1] = temp_fa0_2;
    sp38[2] = (hero[11] - M2C_FIELD(gPlayerMotion, f32 *, 0x2C)) - temp_fs0_2;
    sp38[1] = func_802759C4(temp_fa0_2);
    spawnEffectNode(sp18, sp38, &D_2178AC, 0, 1, (s32)M2C_FIELD(gPlayerActor, u8 *, 0x40));
}

