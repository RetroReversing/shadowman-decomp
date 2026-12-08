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

/* the jump table's data is not in the project: the switch below is cut where its jump was and its cases are not drafted (import the table's bytes, e.g. memory_regions.json for an overlay, and regenerate) */
s32 func_80109DBC();
s32 func_8010E86C();
s32 func_8021DD0C();
s32 func_80225CD0();
s32 func_80232DB0();
s32 func_80233F78();
s32 func_80239174();
s32 func_802422FC();
s32 func_802429C0();
s32 func_80242A20();
s32 func_80242B40();
s32 func_80260CA0();
s32 func_80260E74();
s32 func_80262CA0();
s32 func_80268840();
s32 func_80268B14(f32, f32, s32 *, s32, u8); /* extern */
s32 func_8026D8E0();
s32 func_8026E2F4();
s32 func_80275578();
s32 func_8029225C();
s32 func_802D0850();
s32 func_802D0B28();
s32 func_802D1F54();
s32 func_802D2C6C();
extern char D_209890[];
extern char D_209F38[];
extern char D_2C0674[];
extern s32 D_8002C0F0;
extern s32 D_8002D2B4;
extern s32 D_800305A0;
extern s16 D_80052770;
extern s32 D_8005E90C;
extern s32 D_8005EA14;
extern s32 D_80074BB0;
extern s32 D_80074BF0;
extern char D_80074F70[];
extern s32 D_80075510;
extern s32 jtbl_209F50;

typedef struct {
    char pad0[0xC];
    s32 mC;
    s16 m10;
    s16 m12;
    s16 m14;
    s16 m16;
} Rec_func_8025BF90_temp_s0;
typedef struct {
    char pad0[0x9];
    u8 m9;
    char padA[0x2];
    s32 mC;
    char pad10[0x8];
    s16 m18;
    s16 m1A;
} Rec_func_8025BF90_temp_s0_2;
typedef struct {
    char pad0[0xC];
    s32 mC;
    char pad10[0xC];
    s16 m1C;
    s16 m1E;
    s16 m20;
    s16 m22;
    s16 m24;
    s16 m26;
} Rec_func_8025BF90_temp_s0_3;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_8025BF90_temp_s0_4;

s32 func_8025BF90(s32 arg0) {
    s32 var_a0;
    s16 temp_a1;
    s16 temp_a1_2;
    s16 temp_a1_3;
    s16 temp_a1_4;
    s32 temp_a1_5;
    s16 temp_a1_6;
    s16 temp_a1_7;
    s32 var_v0;
    u32 temp_v1;
    void *temp_s0;
    
    void *temp_s0_3;
    void *temp_s0_4;

    { u8 *bp = D_209890; temp_s0 = bp + arg0 * 0x34; }
    D_80074BB0 = arg0;
    D_8005E90C = func_8021DD0C((((Rec_func_8025BF90_temp_s0 *) temp_s0)->mC), (((Rec_func_8025BF90_temp_s0 *) temp_s0)->m16));
    func_80232DB0((((Rec_func_8025BF90_temp_s0 *) temp_s0)->mC), (((Rec_func_8025BF90_temp_s0 *) temp_s0)->m14));
    D_8002D2B4 = 0;
    func_80262CA0();
    func_80233F78(D_80074F70);
    temp_a1 = (((Rec_func_8025BF90_temp_s0 *) temp_s0)->m10);
    if (temp_a1 == -1) {
        D_800305A0 = 0;
    } else {
        D_800305A0 = 1;
        func_80268840((((Rec_func_8025BF90_temp_s0 *) temp_s0)->mC), temp_a1, (((Rec_func_8025BF90_temp_s0 *) temp_s0)->m12));
    }
    D_80075510 = func_80239174(D_80074BF0, 0, 0, D_2C0674, 0x20);
    { u8 *bp = D_209890; temp_s0 = bp + arg0 * 0x34; }
    func_80268B14(*(f32 *)0x209F48, *(f32 *)0x209F4C, D_209890, 0x42800000, (((Rec_func_8025BF90_temp_s0_2 *) temp_s0)->m9));
    D_80052770 = 2;
    temp_a1_2 = (((Rec_func_8025BF90_temp_s0_2 *) temp_s0)->m18);
    if (temp_a1_2 != -1) {
        func_8029225C((((Rec_func_8025BF90_temp_s0_2 *) temp_s0)->mC), temp_a1_2);
    }
    func_80275578();
    func_8010E86C();
    func_80260E74();
    func_802429C0();
    func_8026D8E0();
    temp_a1_3 = (((Rec_func_8025BF90_temp_s0_2 *) temp_s0)->m1A);
    if ((temp_a1_3 != -1) && (D_8002C0F0 & 0x20)) {
        func_80260CA0((((Rec_func_8025BF90_temp_s0_2 *) temp_s0)->mC), temp_a1_3);
    }
    func_802D0850(D_209F38);
    { u8 *bp = D_209890; temp_s0_3 = bp + arg0 * 0x34; }
    temp_a1_4 = (((Rec_func_8025BF90_temp_s0_3 *) temp_s0_3)->m1C);
    if (temp_a1_4 != -1) {
        func_80242A20((((Rec_func_8025BF90_temp_s0_3 *) temp_s0_3)->mC), temp_a1_4, (((Rec_func_8025BF90_temp_s0_3 *) temp_s0_3)->m1E));
      temp_a1_5 = (((Rec_func_8025BF90_temp_s0_3 *) temp_s0_3)->m22);
    }
    else
    {
      temp_a1_5 = (((Rec_func_8025BF90_temp_s0_3 *) temp_s0_3)->m22);
    }
    if (temp_a1_5 != -1) {
        func_80242A20((((Rec_func_8025BF90_temp_s0_3 *) temp_s0_3)->mC), temp_a1_5, (((Rec_func_8025BF90_temp_s0_3 *) temp_s0_3)->m24));
    }
    temp_a1_6 = (((Rec_func_8025BF90_temp_s0_3 *) temp_s0_3)->m26);
    if (temp_a1_6 != -1) {
        func_80242B40((((Rec_func_8025BF90_temp_s0_3 *) temp_s0_3)->mC), temp_a1_6);
    }
    temp_a1_7 = (((Rec_func_8025BF90_temp_s0_3 *) temp_s0_3)->m20);
    if (temp_a1_7 != -1) {
        func_802D2C6C((((Rec_func_8025BF90_temp_s0_3 *) temp_s0_3)->mC), temp_a1_7);
    }
    temp_v1 = D_80074BB0 - 1;
    if (temp_v1 < 0x13U) {
        return *(s32 *)((temp_v1 * 4) + &jtbl_209F50);
    }
    { u8 *bp = D_209890; temp_s0_4 = bp + arg0 * 0x34; }
    func_802D0B28(D_8005EA14, (((Rec_func_8025BF90_temp_s0_4 *) temp_s0_4)->m4), 1);
    D_8002D2B4 = (((Rec_func_8025BF90_temp_s0_4 *) temp_s0_4)->m4);
    func_80109DBC();
    func_802D1F54();
    func_80225CD0();
    if (D_80074BB0 != 0xC) {
        var_a0 = 0x64;
        if (D_80074BB0 != 0xE) {
            return 0xE;
        }
        goto block_25;
    }
    var_a0 = 0x63;
block_25:
    var_v0 = func_8026E2F4(var_a0);
    if (var_v0 != 0) {
        var_v0 = func_802422FC();
    }
    return var_v0;
}
