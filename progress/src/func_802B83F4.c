#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif
s32 randomInt();
s32 func_8011BA20();
f32 randomFloatRange(f32);
f32 randomFloatUpTo(f32);
s32 transformPointByMatrix();
s32 spawnEffect(s32, f32 *, f32 *, f32, f32, s32);
s32 spawnSparkle(f32 *, f32 *, f32, f32, s32);
extern u8 D_217D88[];
typedef struct { f32 x, y, z; } F32x3;
void func_802B83F4(void *arg0, void *arg1, void *arg2) {
    u8 *base_D_217D88 = D_217D88;
    char sp18[0x10];
    f32 sp28[3];
    f32 sp38[3];
    f32 sp48[3];
    f32 temp_fs0;
    f32 temp_fs0_2;
    f32 temp_fs0_3;
    f32 temp_fs0f;
    f32 temp_fs0f_2;
    f32 temp_fs1;
    f32 temp_fs1f;
    f32 temp_fv0;
    f32 temp_fv0f;
    f32 temp_fv1;
    s32 temp_ret;
    u32 var_s0;
    void *temp_s2;
    void *temp_v0;
    void *var_s4;
    func_8011BA20(sp18, 0, 0xC);
    *(F32x3 *)&sp38[0] = *(F32x3 *)base_D_217D88;
    temp_v0 = (*(s32 **)((s8 *)arg0 + 0x20));
    temp_s2 = (*(s32 **)((s8 *)arg1 + 0x10C));
    var_s4 = NULL;
    if (temp_v0 != NULL) {
        var_s4 = temp_v0;
    }
    var_s0 = 0;
    if (temp_s2 != NULL) {
        if ((*(s16 *)((s8 *)temp_s2 + 0x3E)) != 0) {
            temp_fs1 = *(f32 *)0x217D94;
            temp_fs0f = *(f32 *)0x217D98;
            temp_fs1f = *(f32 *)0x217D9C;
            do {
                do { transformPointByMatrix(temp_s2, var_s0, sp18, sp28); } while (0);
                sp48[0] = sp28[0] + randomFloatRange(temp_fs1);
                sp48[1] = sp28[1] + randomFloatRange(temp_fs1);
                sp48[2] = sp28[2] + randomFloatRange(temp_fs1);
                if (((*(u8 *)((s8 *)arg0 + 0x16)) == 1) && ((*(s32 **)((s8 *)arg0 + 0x20)) != NULL)) {
                    temp_fv1 = (sp28[0] - (*(f32 *)((s8 *)((char *) (var_s4) + var_s0 * 0xC) + 0))) * temp_fs0f;
                    sp38[0] = temp_fv1;
                    temp_fv0 = (sp28[1] - (*(f32 *)((s8 *)((char *) (var_s4) + var_s0 * 0xC) + 4))) * temp_fs0f;
                    sp38[1] = temp_fv0;
                    temp_fv0f = (sp28[2] - (*(f32 *)((s8 *)((char *) (var_s4) + var_s0 * 0xC) + 8))) * temp_fs0f;
                    sp28[0] -= temp_fv1;
                    sp28[1] -= temp_fv0;
                    sp38[2] = temp_fv0f;
                    sp28[2] -= temp_fv0f;
                    sp38[1] += randomFloatUpTo(*(f32 *)0x217DA0) + *(f32 *)0x217DA4;
                } else {
                    sp38[1] = randomFloatUpTo(*(f32 *)0x217DA8) + *(f32 *)0x217DAC;
                }
                if ((randomInt() % 10) >= 5) {
                    spawnSparkle(sp28, sp38, 0.9f, 15.0f, 2);
                } else {
                    temp_fs0 = randomFloatUpTo(*(f32 *)0x217DB0) + temp_fs1f;
                    spawnEffect(0x2C, sp28, sp38, temp_fs0, randomFloatUpTo(*(f32 *)0x217DB4) + temp_fs1f, 1);
                }
                if (var_s4 != NULL) {
                    *(F32x3 *)((char *)(((char *) (var_s4) + var_s0 * 0xC)) + 0x0) = *(F32x3 *)&sp28[0];
                }
                temp_ret = randomInt();
                if ((temp_ret % 10) >= 9) {
                    temp_fs0_2 = randomFloatUpTo(*(f32 *)0x217DB8) + *(f32 *)0x217DBC;
                    spawnEffect(0x2B, sp28, sp38, temp_fs0_2, randomFloatUpTo(*(f32 *)0x217DC0) + *(f32 *)0x217DC4, 1);
                }
                var_s0 += 1;
            } while (var_s0 < (u32) (*(s16 *)((s8 *)temp_s2 + 0x3E)));
        }
    } else {
        f32 fzero;
        do { temp_fs0f_2 = *(f32 *)0x217DC8; } while (0);
        fzero = 0.0f;
        sp28[2] = fzero;
        sp28[1] = fzero;
        sp28[0] = fzero;
        do {
            sp48[0] = (*(f32 *)((s8 *)arg2 + 0x24)) + randomFloatRange(temp_fs0f_2);
            sp48[1] = (*(f32 *)((s8 *)arg2 + 0x28));
            var_s0 += 1;
            sp48[2] = (*(f32 *)((s8 *)arg2 + 0x2C)) + randomFloatRange(temp_fs0f_2);
            temp_fs0_3 = randomFloatUpTo(*(f32 *)0x217DCC) + temp_fs0f_2;
            spawnSparkle(sp28, sp38, 0.98f, temp_fs0_3, (randomInt() % 2) + 1);
        } while (var_s0 < 0xAU);
    }
}

