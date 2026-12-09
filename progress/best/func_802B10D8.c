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
/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */

f32 func_8022EBE8(f32);                     /* extern */
f32 func_8022EC3C(f32);                             /* extern */
void *func_80299D50(s32, s32, s32, f32, f32, s32); /* extern */
void *func_8029CFA0(s32, s32, f32, f32);  /* extern */
s32 func_802A64B0();
s32 func_802A6588();
s32 func_802B6E54();
s32 func_802BA1A0();
s32 func_802BA1E4();
extern s32 D_80036B1C;
extern s32 D_80036DE4;
extern const s32 D_8006A510;
extern s32 D_8007BD50;

/* Warning: Gap in callee-saved word stack region.
 * Saved: [0x38, 0x3c, 0x40, 0x44, 0x50, 0x54, 0x60, 0x64, 0x68, 0x6c], gap at: 0x48. */
typedef struct { f32 x, y, z; } F32x3;
void func_802B10D8(void *arg0, s32 arg1, void *arg2) {
char *__repair_addr;

    f32 sp18[3];
    f32 sp28[3];
    f32 temp_fs0;
    f32 temp_fs0_10;
    f32 temp_fs0_2;
    f32 temp_fs0_3;
    f32 temp_fs0_4;
    f32 temp_fs0_5;
    f32 temp_fs0_6;
    f32 temp_fs0_7;
    f32 temp_fs0_8;
    f32 temp_fs0_9;
    f32 temp_fs0f;
    f32 temp_fs0f_2;
    f32 temp_fs0f_3;
    f32 temp_fs1;
    f32 temp_fs1_2;
    f32 temp_fs1f;
    f32 temp_fs1f_2;
    f32 temp_fs2;
    f32 temp_fs2_2;
    void *temp_a1;
    void *temp_s0;

    if (arg1 == 1) {
        temp_a1 = (*(s32 **)((s8 *)arg2 + 8));
        temp_s0 = (*(s32 **)((s8 *)temp_a1 + 0x6C));
        func_802BA1E4(temp_s0, temp_a1, arg0);
        *(F32x3 *)&sp28[0] = *(F32x3 *)((char *)&D_8007BD50 + 0x0);
        if (func_802BA1A0((*(u8 *)((s8 *)temp_s0 + 0x40))) != 2) {
            temp_fs0 = *(f32 *)0x216910;
            sp28[0] += func_8022EBE8(temp_fs0);
            sp28[1] += func_8022EBE8(temp_fs0);
            sp28[2] += func_8022EBE8(temp_fs0);
            temp_fs0f = func_8022EC3C(*(f32 *)0x216914) + *(f32 *)0x216918;
            temp_fs0_2 = *(f32 *)0x21691C;
            func_8029CFA0(sp28, &D_80036B1C, temp_fs0f, func_8022EC3C(temp_fs0_2) + temp_fs0_2);
        } else {
            temp_fs0_3 = *(f32 *)0x216920;
            sp28[0] += func_8022EBE8(temp_fs0_3);
            sp28[1] += func_8022EBE8(temp_fs0_3);
            sp28[2] += func_8022EBE8(temp_fs0_3);
            temp_fs0_4 = func_8022EC3C(*(f32 *)0x216924) + *(f32 *)0x216928;
            func_80299D50(0x2D, sp28, &D_80036B1C, temp_fs0_4, func_8022EC3C(*(f32 *)0x21692C) + *(f32 *)0x216930, 1);
        }
        func_802A64B0(arg0, 5);
        (*(s32 *)((s8 *)arg0 + 0x30)) = 0;
        return;
    }
    if (arg1 == 2) {
        temp_fs0_5 = *(f32 *)0x216934;
        func_802A6588(arg0, arg2);
        sp18[0] = (*(f32 *)((s8 *)D_8006A510 + 0x80)) + func_8022EBE8(temp_fs0_5);
        sp18[1] = (*(f32 *)((s8 *)D_8006A510 + 0x84)) + func_8022EBE8(temp_fs0_5);
        temp_fs2 = *(f32 *)0x216938;
__repair_addr = (char *)((s8 *)D_8006A510 + 0x88);

        sp18[2] = (*(f32 *)(__repair_addr)) + func_8022EBE8(temp_fs0_5);
        temp_fs1f = *(f32 *)0x216940;
        temp_fs0_6 = func_8022EC3C(temp_fs2) + temp_fs1f;
        temp_fs1 = *(f32 *)0x21693C;
        do { do { temp_fs0f_2 = *(f32 *)0x216944; } while (0); } while (0);
        do { do { func_80299D50(3, sp18, &D_80036DE4, temp_fs0_6, func_8022EC3C(temp_fs1) + temp_fs0f_2, 1); } while (0); } while (0);
        temp_fs0_7 = func_8022EC3C(temp_fs2) + temp_fs1f;
        loop_goto_1:
        {
 func_80299D50(0x34, sp18, &D_80036DE4, temp_fs0_7, func_8022EC3C(temp_fs1) + temp_fs0f_2, 3);
        }
        if (0)
        {
            goto loop_goto_1;
        }
        (*(s32 *)((s8 *)arg0 + 0x30)) = 0;
        return;
    }
    if (arg1 == 0) {
        temp_fs0_8 = *(f32 *)0x216948;
        sp18[0] = (*(f32 *)((s8 *)D_8006A510 + 0x80)) + func_8022EBE8(temp_fs0_8);
        sp18[1] = (*(f32 *)((s8 *)D_8006A510 + 0x84)) + func_8022EBE8(temp_fs0_8);
        temp_fs2_2 = *(f32 *)0x21694C;
        sp18[2] = (*(f32 *)((s8 *)D_8006A510 + 0x88)) + func_8022EBE8(temp_fs0_8);
        temp_fs1f_2 = *(f32 *)0x216954;
        temp_fs0_9 = func_8022EC3C(temp_fs2_2) + temp_fs1f_2;
        temp_fs0f_3 = *(f32 *)0x216958;
        temp_fs1_2 = *(f32 *)0x216950;
        func_80299D50(3, sp18, &D_80036DE4, temp_fs0_9, func_8022EC3C(temp_fs1_2) + temp_fs0f_3, 1);
        temp_fs0_10 = func_8022EC3C(temp_fs2_2) + temp_fs1f_2;
        do { func_80299D50(0x34, sp18, &D_80036DE4, temp_fs0_10, func_8022EC3C(temp_fs1_2) + temp_fs0f_3, 3); } while (0);
        if (!((*(u8 *)((s8 *)arg0 + 0x50)) & 4)) {
            func_802B6E54(arg0);
            (*(u8 *)((s8 *)arg0 + 0x50)) = (u8) ((*(u8 *)((s8 *)arg0 + 0x50)) | 4);
        }
        (*(s32 *)((s8 *)arg0 + 0x30)) = 0;
    }
}
