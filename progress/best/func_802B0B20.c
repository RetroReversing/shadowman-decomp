#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif

typedef struct { s32 a, b, c; } Words3;

f32 func_8022EBE8(f32);
f32 func_8022EC3C(f32);
M2C_UNK func_80299D50(M2C_UNK, f32 *, M2C_UNK *, f32, f32, s32);
M2C_UNK func_8029CFA0(f32 *, M2C_UNK *, f32, f32);
M2C_UNK func_802A64B0(void *, M2C_UNK);
M2C_UNK func_802A6588(void *, void *);
M2C_UNK func_802B6E54(void *);
s32 func_802BA1A0(u8);
M2C_UNK func_802BA1E4(void *, void *, void *);
extern M2C_UNK D_80036B1C;
extern M2C_UNK D_80036DE4;
extern M2C_UNK D_8006A510;
extern M2C_UNK D_8007BD50;

void func_802B0B20(void *arg0, s32 arg1, void *arg2) {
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
    u8 *base;

    if (arg1 == 1) {
        temp_a1 = M2C_FIELD(arg2, M2C_UNK **, 8);
        temp_s0 = M2C_FIELD(temp_a1, M2C_UNK **, 0x6C);
        func_802BA1E4(temp_s0, temp_a1, arg0);
        *(Words3 *)sp28 = *(Words3 *)&D_8007BD50;
        if (func_802BA1A0(M2C_FIELD(temp_s0, u8 *, 0x40)) != 2) {
            temp_fs0 = *(f32 *)0x2168BC;
            sp28[0] += func_8022EBE8(temp_fs0);
            sp28[1] += func_8022EBE8(temp_fs0);
            sp28[2] += func_8022EBE8(temp_fs0);
            temp_fs0f = func_8022EC3C(*(f32 *)0x2168C0) + *(f32 *)0x2168C4;
            temp_fs0_2 = *(f32 *)0x2168C8;
            func_8029CFA0(sp28, &D_80036B1C, temp_fs0f, func_8022EC3C(temp_fs0_2) + temp_fs0_2);
        } else {
            temp_fs0_3 = *(f32 *)0x2168CC;
            sp28[0] += func_8022EBE8(temp_fs0_3);
            sp28[1] += func_8022EBE8(temp_fs0_3);
            sp28[2] += func_8022EBE8(temp_fs0_3);
            temp_fs0_4 = func_8022EC3C(*(f32 *)0x2168D0) + *(f32 *)0x2168D4;
            func_80299D50(0x2D, sp28, &D_80036B1C, temp_fs0_4, func_8022EC3C(*(f32 *)0x2168D8) + *(f32 *)0x2168DC, 1);
        }
        func_802A64B0(arg0, 5);
        M2C_FIELD(arg0, s32 *, 0x30) = 0;
        return;
    }
    base = (u8 *)&D_8006A510;
    if (arg1 == 2) {
        temp_fs0_5 = *(f32 *)0x2168E0;
        func_802A6588(arg0, arg2);
        sp18[0] = *(f32 *)(base + 0x80) + func_8022EBE8(temp_fs0_5);
        sp18[1] = *(f32 *)(base + 0x84) + func_8022EBE8(temp_fs0_5);
        sp18[2] = *(f32 *)(base + 0x88) + func_8022EBE8(temp_fs0_5);
        temp_fs1f = *(f32 *)0x2168EC;
        temp_fs2 = *(f32 *)0x2168E4;
        temp_fs0_6 = func_8022EC3C(temp_fs2) + temp_fs1f;
        temp_fs0f_2 = *(f32 *)0x2168F0;
        temp_fs1 = *(f32 *)0x2168E8;
        func_80299D50(3, sp18, &D_80036DE4, temp_fs0_6, func_8022EC3C(temp_fs1) + temp_fs0f_2, 1);
        temp_fs0_7 = func_8022EC3C(temp_fs2) + temp_fs1f;
        { func_80299D50(0x34, sp18, &D_80036DE4, temp_fs0_7, func_8022EC3C(temp_fs1) + temp_fs0f_2, 3); }
        M2C_FIELD(arg0, s32 *, 0x30) = 0;
        return;
    }
    if (arg1 == 0) {
        temp_fs0_8 = *(f32 *)0x2168F4;
        sp18[0] = *(f32 *)(base + 0x80) + func_8022EBE8(temp_fs0_8);
        sp18[1] = *(f32 *)(base + 0x84) + func_8022EBE8(temp_fs0_8);
        temp_fs2_2 = *(f32 *)0x2168F8;
        sp18[2] = *(f32 *)(base + 0x88) + func_8022EBE8(temp_fs0_8);
        temp_fs1f_2 = *(f32 *)0x216900;
        temp_fs0_9 = func_8022EC3C(temp_fs2_2) + temp_fs1f_2;
        temp_fs0f_3 = *(f32 *)0x216904;
        temp_fs1_2 = *(f32 *)0x2168FC;
        func_80299D50(3, sp18, &D_80036DE4, temp_fs0_9, func_8022EC3C(temp_fs1_2) + temp_fs0f_3, 1);
        temp_fs0_10 = func_8022EC3C(temp_fs2_2) + temp_fs1f_2;
        do { func_80299D50(0x34, sp18, &D_80036DE4, temp_fs0_10, func_8022EC3C(temp_fs1_2) + temp_fs0f_3, 3); } while (0);
        if (!(M2C_FIELD(arg0, u8 *, 0x50) & 4)) {
            func_802B6E54(arg0);
            M2C_FIELD(arg0, u8 *, 0x50) = (u8) (M2C_FIELD(arg0, u8 *, 0x50) | 4);
        }
        M2C_FIELD(arg0, s32 *, 0x30) = 0;
    }
}
