/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */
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

s32 func_80109318(s16, s32, s32);    /* extern */
void func_8022EF10(f32, f32, f32, f32, u8, s32, void *); /* extern */
M2C_UNK func_8023567C(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_802397D0(f32 *);                       /* extern */
M2C_UNK func_8023981C(void *);                      /* extern */
M2C_UNK func_802398C8(void *, M2C_UNK *, void *);   /* extern */
M2C_UNK func_80239A3C(f32);                         /* extern */
M2C_UNK func_8023AFD0(M2C_UNK *);                   /* extern */
M2C_UNK func_8023B094(M2C_UNK *);                   /* extern */
M2C_UNK func_8023CEE0(M2C_UNK *, M2C_UNK *);        /* extern */
M2C_UNK func_8023DD00(M2C_UNK *, s32);              /* extern */
M2C_UNK func_8023DF7C(M2C_UNK *, M2C_UNK *, M2C_UNK, M2C_UNK, s32, s32); /* extern */
M2C_UNK func_8023E2AC(f32 *, M2C_UNK *);            /* extern */
M2C_UNK func_8023E7C4(M2C_UNK *, f32 *);            /* extern */
M2C_UNK func_80246720(M2C_UNK *, M2C_UNK *);        /* extern */
M2C_UNK func_802477A0(M2C_UNK *);                   /* extern */
s32 func_80265490();                                /* extern */
M2C_UNK func_80266D74(M2C_UNK, M2C_UNK *);          /* extern */
M2C_UNK func_80266F18(M2C_UNK *);                   /* extern */
M2C_UNK func_802673F0(M2C_UNK *);                   /* extern */
M2C_UNK func_80267600();                            /* extern */
M2C_UNK func_802683B0();                            /* extern */
s32 func_80296738(M2C_UNK);                         /* extern */
void func_8029F170(void *, f32, f32, f32, s32); /* extern */
M2C_UNK func_802A2A78();                            /* extern */
M2C_UNK func_802BAB68();                            /* extern */
M2C_UNK func_802BAF28();                            /* extern */
M2C_UNK func_802BB408();                            /* extern */
M2C_UNK func_802BBAE4();                            /* extern */
M2C_UNK func_802BBAEC();                            /* extern */
M2C_UNK func_802BBD98();                            /* extern */
M2C_UNK func_802BC2F4();                            /* extern */
M2C_UNK func_802BC8F0(M2C_UNK);                     /* extern */
M2C_UNK func_802BCA28();                            /* extern */
M2C_UNK func_802BCB58();                            /* extern */
M2C_UNK func_802BD2B0();                            /* extern */
M2C_UNK func_802BD554();                            /* extern */
M2C_UNK func_802BD70C();                            /* extern */
M2C_UNK func_802BDD60(M2C_UNK *);                   /* extern */
M2C_UNK func_802BDFA8(f32, f32, f32);               /* extern */
M2C_UNK func_802BE0A8(f32, f32, f32);               /* extern */
M2C_UNK func_802BE2D0();                            /* extern */
M2C_UNK func_802C1DA0();                            /* extern */
M2C_UNK func_802C2654();                            /* extern */
M2C_UNK func_802C296C();                            /* extern */
M2C_UNK func_802C8DBC();                            /* extern */
M2C_UNK func_802CC1F0();                            /* extern */
M2C_UNK func_802D0B28(s32, s8, M2C_UNK);            /* extern */
M2C_UNK func_802D2180(M2C_UNK *);                   /* extern */
extern M2C_UNK D_2BAB1C;
extern s32 D_8002C1B0;
extern M2C_UNK D_8002D390;
extern s32 D_8002D420;
extern u16 D_8002D422;
extern s32 D_8002D424;
extern u16 D_8002D426;
extern M2C_UNK D_8002DBD0;
extern s32 D_80030E34;
extern M2C_UNK D_80030E40;
extern M2C_UNK D_8003A4F4;
extern s32 D_80044E8C;
extern f32 D_80044E94;
extern u16 D_80044E98;
extern u16 D_80044E9A;
extern M2C_UNK D_80044EB0;
extern M2C_UNK D_800453D8;
extern M2C_UNK D_80045438;
extern f32 D_80045440;
extern s32 D_800458AC;
extern M2C_UNK D_80052770;
extern M2C_UNK D_8005E9E4;
extern s32 D_8005EA14;
extern void *D_8005EA2C;
extern M2C_UNK D_8006A4F0;
extern s32 D_8006A504;
extern M2C_UNK D_8006A510;
extern s32 D_8006A5B8;
extern s32 D_80072C18;
extern s32 D_80074BF4;
extern M2C_UNK D_80075078;
extern s32 D_800752D0;
extern s32 D_800753E4;
typedef struct {
    u8 pad0[0x1C];
    f32 f1C;
    u8 pad20[0x28];
    f32 f48;
    u8 pad4C[0x2C];
    f32 f78;
    u8 pad7C[0x2C];
    f32 fA8;
    u8 padAC[0x5C];
    f32 f108;
} FrameDamping;
typedef struct {
    u8 pad0[4];
    s16 type;
    u8 pad6[0x28];
    s16 active;
    u8 pad30[0x14];
    FrameDamping *damping;
} FrameObject;
extern FrameObject D_80075518;
extern f32 fabsf(f32);
extern u16 D_80075534;
extern s32 D_80075558;
typedef struct { f32 x, y, z; } FrameVec;
typedef struct {
    u8 pad0[0xC];
    FrameVec previous;
    FrameVec rotation;
    FrameVec position;
    u8 pad30[0x3C];
    s32 state;
    u8 pad70;
    s8 slot;
} FrameActor;
extern FrameActor D_80075568;
extern M2C_UNK D_80075598;
extern s32 D_800755F8;
extern s32 D_80075F50;
extern FrameVec D_8007BDA8;
extern FrameVec D_8007BDB8;
extern FrameVec D_8007BDC8;
extern s32 D_8007BDD4;
extern void *D_8007BDE8;
extern void *D_8007BDEC;
extern s32 D_8007BDF4;
extern s32 D_8007BDFC;
extern M2C_UNK D_8007BE08;
extern s32 D_8007BE18;
extern s32 D_8007BE44;
extern M2C_UNK D_8007BE50;
extern s32 D_8007BE5C;
extern M2C_UNK D_8007BE64;
extern void *D_8007BE7C;
extern s32 D_8007BE80;
extern M2C_UNK D_8007BEA8;
extern u8 D_8007DB98;
extern u8 D_8007DB9B;

typedef struct {
    char pad0[0x88];
    void *m88;
} Rec_func_802BE3D8_D_8007BE7C;
typedef struct {
    char pad0[0xC];
    void *mC;
} Rec_func_802BE3D8_temp_v0_2;
typedef struct {
    s32 m0;
    char pad4[0x12];
    s16 m16;
} Rec_func_802BE3D8_var_s0_2;
typedef struct {
    f32 m0;
    f32 m4;
    f32 m8;
    char padC[0x7C];
    void *m88;
} Rec_func_802BE3D8_D_8007BDE8;
typedef struct {
    u8 m0;
    u8 m1;
    u8 m2;
    u8 m3;
} Rec_func_802BE3D8_var_v1_2;
typedef struct {
    char pad0[0x4];
    f32 m4;
    f32 m8;
    f32 mC;
    f32 m10;
    f32 m14;
    f32 m18;
    f32 m1C;
    f32 m20;
    f32 m24;
    f32 m28;
    f32 m2C;
} Rec_func_802BE3D8_temp_v0_3;
typedef struct {
    char pad0[0x3C];
    f32 m3C;
    char pad40[0x8C];
    f32 mCC;
    char padD0[0x4];
    f32 mD4;
    char padD8[0x8];
    f32 mE0;
    f32 mE4;
} Rec_func_802BE3D8_D_8005EA2C;
typedef struct {
    f32 m0;
    f32 m4;
    f32 m8;
    char padC[0x7C];
    void *m88;
} Rec_func_802BE3D8_D_8007BDEC;
typedef struct {
    u8 m0;
    u8 m1;
    u8 m2;
    u8 m3;
} Rec_func_802BE3D8_var_v1_3;
typedef struct {
    char pad0[0x4];
    f32 m4;
    f32 m8;
    f32 mC;
    f32 m10;
    f32 m14;
    f32 m18;
    f32 m1C;
    f32 m20;
    f32 m24;
    f32 m28;
    f32 m2C;
} Rec_func_802BE3D8_temp_v0_4;
typedef struct {
    char pad0[0x4];
    f32 m4;
    f32 m8;
    char padC[0x58];
    void *m64;
} Rec_func_802BE3D8_temp_s2;
typedef struct {
    char pad0[0xC];
    s16 mC;
} Rec_func_802BE3D8_temp_v0_5;
typedef struct {
    char pad0[0x2];
    s16 m2;
    s16 m4;
} Rec_func_802BE3D8_temp_v0_6;
typedef struct {
    char pad0[0x24];
    f32 m24;
    f32 m28;
    f32 m2C;
} Rec_func_802BE3D8_temp_v0_7;
typedef struct {
    char pad0[0x24];
    f32 m24;
    f32 m28;
    f32 m2C;
} Rec_func_802BE3D8_temp_s0;

void func_802BE3D8(void) {
    FrameVec sp20;
    union {
        FrameVec step;
        u8 colors[16];
    } sp30;
    FrameVec sp40;
    f32 sp50[3];
    M2C_UNK (*temp_a1)(void *, M2C_UNK);
    M2C_UNK *var_s0_2;
    s32 *temp_a1_p;
    s32 *temp_a1_q;
    f32 *temp_s2;
    u8 *var_s0_3;
    u8 *var_s1_2;
    u8 *var_v1_2;
    u8 *var_v1_3;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f0_4;
    f32 temp_f0_5;
    f32 temp_f0_6;
    f32 temp_f0_7;
    f32 temp_f12;
    f32 temp_f14;
    f32 temp_f17;
    f32 temp_f17_10;
    f32 temp_f17_2;
    f32 temp_f17_3;
    f32 temp_f17_4;
    f32 temp_f17_5;
    f32 temp_f17_6;
    f32 temp_f17_7;
    f32 temp_f17_8;
    f32 temp_f17_9;
    f32 temp_f20;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f2_3;
    f32 temp_f2_4;
    f32 temp_f2_5;
    f32 temp_f2_6;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 temp_f3_3;
    f32 temp_f3_4;
    f32 temp_f3_5;
    f32 temp_f3_6;
    f32 temp_f3_7;
    f32 temp_f4;
    f32 temp_f4_2;
    f32 temp_f5;
    f32 temp_f5_2;
    f32 temp_f6;
    f32 temp_f6_2;
    f32 temp_f6_3;
    f32 temp_f7;
    f32 temp_f8;
    f32 temp_f8_2;
    s32 temp_s6;
    s32 temp_s7;
    s32 temp_v0;
    s32 temp_v1;
    s32 var_s0;
    s32 var_s1;
    s32 var_v1;
    s32 dampingCount;
    u16 *var_v0;
    u32 var_a0;
    u32 var_a0_2;
    void *temp_a0;
    void *temp_a0_2;
    void *temp_a0_3;
    void *temp_s0;
    void *temp_v0_2;
    void *temp_v0_3;
    void *temp_v0_4;
    void *temp_v0_5;
    void *temp_v0_6;
    void *temp_v0_7;
    void *var_s0_4;

    if (D_80075568.slot != -1) {
        if (D_80074BF4 & 1) {
            temp_a1_p = (s32 *)&D_8003A4F4;
            temp_a1_p[0x2C1] = 0;
            temp_a1_p[0x2CF] = 0;
            if (D_80044E8C != 0) {
                func_80266D74(2, &D_2BAB1C);
                temp_f20 = *(f32 *)0x218178;
                if (M2C_FIELD(&D_80045438, f32 *, 4) == temp_f20) {
                    temp_f17 = M2C_FIELD(&D_8007BEA8, f32 *, 0) - D_80075568.position.x;
                    temp_f0 = M2C_FIELD(&D_8007BEA8, f32 *, 8) - D_80075568.position.z;
                    D_80045440 = (temp_f17 * temp_f17) + (temp_f0 * temp_f0) + *(f32 *)0x21817C;
                    func_80109318(-1, (s32)((u8 *)&D_80075568 + 0x24), 0);
                }
                M2C_FIELD(&D_80045438, f32 *, 4) = temp_f20;
                D_80044E8C = 0;
            }
            func_802D2180((M2C_UNK *)&D_80075568);
            func_802D0B28(D_8005EA14, D_80075568.slot, 0);
            D_8006A5B8 = 0;
            temp_a1_p = (s32 *)&D_8002DBD0;
            temp_a1_p[3] = 0;
            temp_a1_p[7] = 0;
            temp_v0 = D_8006A504 + 5;
            temp_a1_q = (s32 *)&D_8006A4F0;
            temp_a1_q[2] = temp_v0;
            temp_a1_q[1] = temp_v0;
            temp_s6 = D_8002D420;
            temp_s7 = D_8002D424;
            temp_a1_q[0] = temp_v0;
            func_802BDD60(&D_8006A4F0);
            if (D_80045440 != *(f32 *)0x218180) {
                D_80044E98 = 0;
                D_80044E9A = 0;
                D_8002D420 = 0;
                D_8002D424 = 0;
            }
            if (D_800752D0 != 0) {
                D_8002D420 &= 0xFE7FFF50;
                D_8002D424 &= 0xFE7FFF50;
            }
            if ((D_8002D420 & 0x1000) && (D_800752D0 == 0)) {
                D_8002D420 &= 0xFE7FFFF0;
                D_8002D424 &= 0xFE7FFFF0;
            }
            if (((D_800753E4 == 0) || (D_800753E4 == 6) || (D_800753E4 == 2)) && (D_8007DB9B == 0)) {
                if (D_80030E34 >= 3) {
                    goto block_19;
                }
            } else {
block_19:
                D_8002D420 &= ~0x300;
                D_8002D424 &= ~0x300;
            }
            func_8023DD00((M2C_UNK *)&D_80075568, D_80075568.state);
            D_8007BDA8 = D_80075568.previous;
            sp20 = D_8007BDB8;
            D_8007BDB8 = D_80075568.position;
            D_8007BDC8 = D_80075568.rotation;
            if (M2C_FIELD(&D_80052770, s32 *, 4) != 0) {
                temp_v1 = D_8007BDF4;
                D_8007BDF4 = 0;
                D_8007BE44 = 0;
                D_8007BE80 = temp_v1;
            }
            func_8023B094((M2C_UNK *)&D_80075568);
            if ((D_800755F8 != 0) && (D_80044E94 != 0.0f)) {
                func_80239A3C(D_80044E94);
                temp_a0 = (u8 *)&D_80075568 + 0x34;
                func_802398C8(temp_a0, &D_8002D390, temp_a0);

            } else {
                D_80044E94 = 0.0f;

            }
            if (!(D_80075534 & 0x100)) {
                func_80266F18((M2C_UNK *)&D_80075568);

            } else {
                func_802673F0((M2C_UNK *)&D_80075568);

            }
            func_802D0B28(D_8005EA14, D_80075568.slot, 0);
            if (M2C_FIELD(&D_80052770, s32 *, 4) > 0) {
                temp_f3 = (f32) M2C_FIELD(&D_80052770, s32 *, 4);
                sp30.step.x = (D_80075568.position.x - sp20.x) / temp_f3;
                sp30.step.y = (D_80075568.position.y - sp20.y) / temp_f3;
                sp30.step.z = (D_80075568.position.z - sp20.z) / temp_f3;
                sp40 = sp20;
                var_s0 = 0;
                if (M2C_FIELD(&D_80052770, s32 *, 4) > 0) {
loop_32:
                    temp_f12 = sp40.x + sp30.step.x;
                    temp_f17_2 = sp40.z + sp30.step.z;
                    temp_f14 = sp40.y + sp30.step.y;
                    sp40.x = temp_f12;
                    sp40.y = temp_f14;
                    sp40.z = temp_f17_2;
                    func_802BDFA8(temp_f12, temp_f14, temp_f17_2);
                    var_s0 += 1;
                    if (var_s0 < M2C_FIELD(&D_80052770, s32 *, 4)) {
                        goto loop_32;
                    }
                }
            } else {
                func_802BDFA8(D_80075568.position.x, D_80075568.position.y, D_80075568.position.z);
            }
            func_802BB408();
            func_8023567C(&D_800453D8, 0);
            func_802BAB68();
            func_802BE0A8(D_80075568.position.x, D_80075568.position.y, D_80075568.position.z);
            if (D_8007DB9B == 0) {
                func_80267600();
                func_802CC1F0();
            }
            func_802BD2B0();
            func_802BBAEC();
            func_802BBD98();
            func_802BE2D0();
            temp_f0_2 = *(f32 *)0x218184;
            M2C_FIELD(&D_80030E40, f32 *, 4) = 0.0f;
            M2C_FIELD(&D_80030E40, f32 *, 8) = 0.0f;
            M2C_FIELD(&D_80030E40, f32 *, 0xC) = 0.0f;
            M2C_FIELD(&D_8007BE08, f32 *, 0) = (f32) (M2C_FIELD(&D_8007BE08, f32 *, 0) - (M2C_FIELD(&D_8007BE08, f32 *, 0) * temp_f0_2));
            M2C_FIELD(&D_8007BE08, f32 *, 4) = (f32) (M2C_FIELD(&D_8007BE08, f32 *, 4) - (M2C_FIELD(&D_8007BE08, f32 *, 4) * temp_f0_2));
            M2C_FIELD(&D_8007BE08, f32 *, 8) = (f32) (M2C_FIELD(&D_8007BE08, f32 *, 8) - (M2C_FIELD(&D_8007BE08, f32 *, 8) * temp_f0_2));
            func_802477A0(&D_8007BE08);
            func_802BAF28();
            func_802BD70C();
            if (D_80075534 & 0x400) {
                if (D_8007BE7C != NULL) {
                    temp_v0_2 = (((Rec_func_802BE3D8_D_8007BE7C *) D_8007BE7C)->m88);
                    if (temp_v0_2 != NULL) {
                        temp_a1 = M2C_FIELD((((Rec_func_802BE3D8_temp_v0_2 *) temp_v0_2)->mC), M2C_UNK (**)(void *, M2C_UNK), 0x24);
                        D_8007BE5C = 3;
                        if (temp_a1 != NULL) {
                            temp_a1((((Rec_func_802BE3D8_D_8007BE7C *) D_8007BE7C)->m88), temp_a1);
                        }
                    }
                }
                func_802C8DBC();
                if (D_80075518.active != 0) {
                    var_s1 = 0;
                    var_s0_2 = &D_80044EB0;
                    do {
                        if (((((Rec_func_802BE3D8_var_s0_2 *) var_s0_2)->m0) != 0) && ((((Rec_func_802BE3D8_var_s0_2 *) var_s0_2)->m16) != 0)) {
                            func_8023DF7C((M2C_UNK *)&D_80075568, (M2C_UNK *)&D_80075518, 0x58, 0xA, 0x28, 2);
                        }
                        var_s1 += 1;
                        var_s0_2 += 22;
                    } while (var_s1 < 0xF);
                }
            }
            func_802C1DA0();
            func_802BBAE4();
            D_8007BE18 = 0;
            D_8007BDFC = 0;
            func_802C2654();
            func_802C296C();
            func_802BCB58();
            func_802BCA28();
            func_802BC2F4();
            func_802BC8F0(0);
            func_802BC8F0(1);
            if (D_8002D420 & 0x80) {
                M2C_FIELD(&D_8007BE08, f32 *, 0) = 0.0f;
                M2C_FIELD(&D_8007BE08, f32 *, 4) = 0.0f;
                M2C_FIELD(&D_8007BE08, f32 *, 8) = 0.0f;
            } else {
                D_800458AC = 0;
            }
            temp_f17_3 = *(f32 *)0x218188;
            if (temp_f17_3 < D_80075568.rotation.y) {
                do {
                    temp_f0_3 = D_80075568.rotation.y - *(f32 *)0x21818C;
                    D_80075568.rotation.y = temp_f0_3;
                } while (temp_f17_3 < temp_f0_3);
            }
            temp_f17_4 = *(f32 *)0x218190;
            if (D_80075568.rotation.y < temp_f17_4) {
                do {
                    temp_f0_4 = D_80075568.rotation.y + *(f32 *)0x218194;
                    D_80075568.rotation.y = temp_f0_4;
                } while (temp_f0_4 < temp_f17_4);
            }
            D_8002D420 = temp_s6;
            D_8002D424 = temp_s7;
            func_80246720((M2C_UNK *)&D_80075518, (M2C_UNK *)&D_80075568);
            var_v1 = 0;
            dampingCount = M2C_FIELD(&D_80052770, s32 *, 4);
            if (dampingCount > 0) {
                temp_f3_2 = *(f32 *)0x218198;
                temp_f2 = *(f32 *)0x21819C;
                do {
                    if (D_80075518.type != 4) {
                        temp_f17_5 = D_80075518.damping->f108;
                        D_80075518.damping->f108 = (f32) (temp_f17_5 + (-temp_f17_5 * temp_f3_2));
                        if (fabsf(D_80075518.damping->f108) < temp_f2) {
                            D_80075518.damping->f108 = 0.0f;
                        }
                        temp_f17_6 = D_80075518.damping->f1C;
                        D_80075518.damping->f1C = (f32) (temp_f17_6 + (-temp_f17_6 * temp_f3_2));
                        if (fabsf(D_80075518.damping->f1C) < temp_f2) {
                            D_80075518.damping->f1C = 0.0f;
                        }
                        temp_f17_7 = D_80075518.damping->fA8;
                        D_80075518.damping->fA8 = (f32) (temp_f17_7 + (-temp_f17_7 * temp_f3_2));
                        if (fabsf(D_80075518.damping->fA8) < temp_f2) {
                            D_80075518.damping->fA8 = 0.0f;
                        }
                        temp_f17_8 = D_80075518.damping->f78;
                        D_80075518.damping->f78 = (f32) (temp_f17_8 + (-temp_f17_8 * temp_f3_2));
                        if (fabsf(D_80075518.damping->f78) < temp_f2) {
                            D_80075518.damping->f78 = 0.0f;
                        }
                        temp_f17_9 = D_80075518.damping->f48;
                        D_80075518.damping->f48 = (f32) (temp_f17_9 + (-temp_f17_9 * temp_f3_2));
                        if (fabsf(D_80075518.damping->f48) < temp_f2) {
                            D_80075518.damping->f48 = 0.0f;
                        }
                    }
                    var_v1 += 1;
                } while (var_v1 < dampingCount);
            }
            func_802683B0();
            D_8007BDD4 = 0;
            D_80044E98 = D_8002D422;
            D_80044E9A = D_8002D426;
        }
        if (D_80074BF4 & 2) {
            func_802D0B28(D_8005EA14, D_80075568.slot, 0);
            D_80075568.position.x = (f32) (D_80075568.position.x - M2C_FIELD(&D_8007BE08, f32 *, 0));
            D_80075568.position.y = (f32) (D_80075568.position.y - M2C_FIELD(&D_8007BE08, f32 *, 4));
            D_80075568.position.z = (f32) (D_80075568.position.z - M2C_FIELD(&D_8007BE08, f32 *, 8));
            func_8023AFD0((M2C_UNK *)&D_80075568);
            func_8023B094((M2C_UNK *)&D_80075568);
            if ((D_800755F8 != 0) && (D_80044E94 != 0.0f)) {
                func_80239A3C(D_80044E94);
                temp_a0_2 = (u8 *)&D_80075568 + 0x34;
                func_802398C8(temp_a0_2, &D_8002D390, temp_a0_2);
            } else {
                D_80044E94 = 0.0f;
            }
            if (D_8002D420 & 0x01800020) {
                if (!(D_8002D420 & 0x8000)) {
                    D_8002C1B0 = func_80296738(0x35);
                    if (D_8007BDE8 != NULL) {
                        if (M2C_FIELD((((Rec_func_802BE3D8_D_8007BDE8 *) D_8007BDE8)->m88), s32 *, 0x18) == 1) {
                            var_a0 = 0;
                            var_v1_2 = sp30.colors;
                            do {
                                (((Rec_func_802BE3D8_var_v1_2 *) var_v1_2)->m0) = 0xFF;
                                (((Rec_func_802BE3D8_var_v1_2 *) var_v1_2)->m1) = 0x32;
                                (((Rec_func_802BE3D8_var_v1_2 *) var_v1_2)->m2) = 0x37;
                                (((Rec_func_802BE3D8_var_v1_2 *) var_v1_2)->m3) = 0x80;
                                var_a0 += 1;
                                var_v1_2 += 4;
                            } while (var_a0 < 4U);
                            temp_f3_3 = (((Rec_func_802BE3D8_D_8007BDE8 *) D_8007BDE8)->m0);
                            temp_v0_3 = D_8005EA2C + 0x3C;
                            temp_f6 = (((Rec_func_802BE3D8_D_8007BDE8 *) D_8007BDE8)->m4);
                            temp_f5 = (((Rec_func_802BE3D8_D_8007BDE8 *) D_8007BDE8)->m8);
                            temp_f8 = (temp_f3_3 * (((Rec_func_802BE3D8_temp_v0_3 *) temp_v0_3)->mC)) + (temp_f6 * (((Rec_func_802BE3D8_temp_v0_3 *) temp_v0_3)->m10)) + (temp_f5 * (((Rec_func_802BE3D8_temp_v0_3 *) temp_v0_3)->m14)) + (((Rec_func_802BE3D8_temp_v0_3 *) temp_v0_3)->m28);
                            sp50[1] = temp_f8;
                            temp_f4 = (temp_f3_3 * (((Rec_func_802BE3D8_D_8005EA2C *) D_8005EA2C)->m3C)) + (temp_f6 * (((Rec_func_802BE3D8_temp_v0_3 *) temp_v0_3)->m4)) + (temp_f5 * (((Rec_func_802BE3D8_temp_v0_3 *) temp_v0_3)->m8)) + (((Rec_func_802BE3D8_temp_v0_3 *) temp_v0_3)->m24);
                            temp_f3_4 = (temp_f3_3 * (((Rec_func_802BE3D8_temp_v0_3 *) temp_v0_3)->m18)) + (temp_f6 * (((Rec_func_802BE3D8_temp_v0_3 *) temp_v0_3)->m1C)) + (temp_f5 * (((Rec_func_802BE3D8_temp_v0_3 *) temp_v0_3)->m20)) + (((Rec_func_802BE3D8_temp_v0_3 *) temp_v0_3)->m2C);
                            sp50[0] = temp_f4;
                            sp50[2] = temp_f3_4;
                            if (temp_f3_4 > 0.0f) {
                                temp_f2_2 = *(f32 *)0x2181A0 / temp_f3_4;
                                temp_f2_3 = *(f32 *)0x2181A4;
                                do { func_8022EF10((f32) (s32) ((temp_f4 * (((Rec_func_802BE3D8_D_8005EA2C *) D_8005EA2C)->mCC) * temp_f2_2) + (((Rec_func_802BE3D8_D_8005EA2C *) D_8005EA2C)->mE0)), (f32) (s32) ((temp_f8 * (((Rec_func_802BE3D8_D_8005EA2C *) D_8005EA2C)->mD4) * temp_f2_2) + (((Rec_func_802BE3D8_D_8005EA2C *) D_8005EA2C)->mE4)), temp_f2_3, temp_f2_3, 2, 0x46, sp30.colors); } while (0);
                            }
                        }
                    }
                    if (D_8007BDEC != NULL) {
                        if (M2C_FIELD((((Rec_func_802BE3D8_D_8007BDEC *) D_8007BDEC)->m88), s32 *, 0x18) == 1) {
                            var_a0_2 = 0;
                            var_v1_3 = sp30.colors;
                            do {
                                (((Rec_func_802BE3D8_var_v1_3 *) var_v1_3)->m0) = 0x37;
                                (((Rec_func_802BE3D8_var_v1_3 *) var_v1_3)->m1) = 0x32;
                                (((Rec_func_802BE3D8_var_v1_3 *) var_v1_3)->m2) = 0xFF;
                                (((Rec_func_802BE3D8_var_v1_3 *) var_v1_3)->m3) = 0x80;
                                var_a0_2 += 1;
                                var_v1_3 += 4;
                            } while (var_a0_2 < 4U);
                            temp_f3_5 = (((Rec_func_802BE3D8_D_8007BDEC *) D_8007BDEC)->m0);
                            temp_v0_4 = D_8005EA2C + 0x3C;
                            temp_f6_2 = (((Rec_func_802BE3D8_D_8007BDEC *) D_8007BDEC)->m4);
                            temp_f5_2 = (((Rec_func_802BE3D8_D_8007BDEC *) D_8007BDEC)->m8);
                            temp_f8_2 = (temp_f3_5 * (((Rec_func_802BE3D8_temp_v0_4 *) temp_v0_4)->mC)) + (temp_f6_2 * (((Rec_func_802BE3D8_temp_v0_4 *) temp_v0_4)->m10)) + (temp_f5_2 * (((Rec_func_802BE3D8_temp_v0_4 *) temp_v0_4)->m14)) + (((Rec_func_802BE3D8_temp_v0_4 *) temp_v0_4)->m28);
                            sp50[1] = temp_f8_2;
                            temp_f4_2 = (temp_f3_5 * (((Rec_func_802BE3D8_D_8005EA2C *) D_8005EA2C)->m3C)) + (temp_f6_2 * (((Rec_func_802BE3D8_temp_v0_4 *) temp_v0_4)->m4)) + (temp_f5_2 * (((Rec_func_802BE3D8_temp_v0_4 *) temp_v0_4)->m8)) + (((Rec_func_802BE3D8_temp_v0_4 *) temp_v0_4)->m24);
                            temp_f3_6 = (temp_f3_5 * (((Rec_func_802BE3D8_temp_v0_4 *) temp_v0_4)->m18)) + (temp_f6_2 * (((Rec_func_802BE3D8_temp_v0_4 *) temp_v0_4)->m1C)) + (temp_f5_2 * (((Rec_func_802BE3D8_temp_v0_4 *) temp_v0_4)->m20)) + (((Rec_func_802BE3D8_temp_v0_4 *) temp_v0_4)->m2C);
                            sp50[0] = temp_f4_2;
                            sp50[2] = temp_f3_6;
                            if (temp_f3_6 > 0.0f) {
                                temp_f2_4 = *(f32 *)0x2181A8 / temp_f3_6;
                                temp_f2_5 = *(f32 *)0x2181AC;
                                func_8022EF10((f32) (s32) ((temp_f4_2 * (((Rec_func_802BE3D8_D_8005EA2C *) D_8005EA2C)->mCC) * temp_f2_4) + (((Rec_func_802BE3D8_D_8005EA2C *) D_8005EA2C)->mE0)), (f32) (s32) ((temp_f8_2 * (((Rec_func_802BE3D8_D_8005EA2C *) D_8005EA2C)->mD4) * temp_f2_4) + (((Rec_func_802BE3D8_D_8005EA2C *) D_8005EA2C)->mE4)), temp_f2_5, temp_f2_5, 2, 0x46, sp30.colors);
                            }
                        }
                    }
                }
            }
            func_8023CEE0((M2C_UNK *)&D_80075568, (M2C_UNK *)&D_80075518);
            if (D_800752D0 != 0) {
                func_802A2A78();
            }
            func_8023B094((M2C_UNK *)&D_80075568);
            if ((D_800755F8 != 0) && (D_80044E94 != 0.0f)) {
                var_s1_2 = (u8 *)&D_80075568 + 0x34;
                func_80239A3C(D_80044E94);
                temp_a0_3 = (u8 *)&D_80075568 + 0x34;
                func_802398C8(temp_a0_3, &D_8002D390, temp_a0_3);
                var_s0_3 = var_s1_2;
            } else {
                D_80044E94 = 0.0f;
                var_s1_2 = (u8 *)&D_80075568 + 0x34;
                var_s0_3 = var_s1_2;
            }
            func_802397D0((f32 *)var_s0_3);
            temp_s2 = (f32 *)(var_s0_3 - 0x34);
            func_8023E7C4((M2C_UNK *)&D_80075518, temp_s2);
            temp_v0_5 = (((Rec_func_802BE3D8_temp_s2 *) temp_s2)->m64);
            temp_f2_6 = (f32) (((Rec_func_802BE3D8_temp_v0_5 *) temp_v0_5)->mC);
            temp_v0_6 = temp_v0_5 + 0xC;
            temp_f7 = (f32) (((Rec_func_802BE3D8_temp_v0_6 *) temp_v0_6)->m2);
            temp_f6_3 = (f32) (((Rec_func_802BE3D8_temp_v0_6 *) temp_v0_6)->m4);
            M2C_FIELD(var_s0_3, f32 *, -0x34) = (f32) ((temp_f2_6 * *(f32 *)var_s1_2) + (temp_f7 * M2C_FIELD(var_s0_3, f32 *, 4)) + (temp_f6_3 * M2C_FIELD(var_s0_3, f32 *, 8)) + M2C_FIELD(var_s0_3, f32 *, 0x24));
            (((Rec_func_802BE3D8_temp_s2 *) temp_s2)->m4) = (f32) ((temp_f2_6 * M2C_FIELD(var_s0_3, f32 *, 0xC)) + (temp_f7 * M2C_FIELD(var_s0_3, f32 *, 0x10)) + (temp_f6_3 * M2C_FIELD(var_s0_3, f32 *, 0x14)) + M2C_FIELD(var_s0_3, f32 *, 0x28));
            (((Rec_func_802BE3D8_temp_s2 *) temp_s2)->m8) = (f32) ((temp_f2_6 * M2C_FIELD(var_s0_3, f32 *, 0x18)) + (temp_f7 * M2C_FIELD(var_s0_3, f32 *, 0x1C)) + (temp_f6_3 * M2C_FIELD(var_s0_3, f32 *, 0x20)) + M2C_FIELD(var_s0_3, f32 *, 0x2C));
            func_802BD554();
            if ((D_800752D0 == 0) && (D_8005EA2C != &D_80075078)) {
                if (D_80075518.type != 0xB0) {
                    if (!(D_80075F50 & 8)) {
                        func_8023E2AC(temp_s2, (M2C_UNK *)&D_80075518);
                    }
                }
                if (D_80045440 > 0.0f) {
                    temp_v0_7 = (D_80072C18 << 6) + D_80075558;
                    temp_f17_10 = (((Rec_func_802BE3D8_temp_v0_7 *) temp_v0_7)->m24) - M2C_FIELD(&D_8007BEA8, f32 *, 0);
                    temp_f3_7 = (((Rec_func_802BE3D8_temp_v0_7 *) temp_v0_7)->m28) - M2C_FIELD(&D_8007BEA8, f32 *, 4);
                    temp_f0_5 = (((Rec_func_802BE3D8_temp_v0_7 *) temp_v0_7)->m2C) - M2C_FIELD(&D_8007BEA8, f32 *, 8);
                    if (D_80045440 < ((temp_f17_10 * temp_f17_10) + (temp_f3_7 * temp_f3_7) + (temp_f0_5 * temp_f0_5))) {
                        var_s0_4 = (u8 *)&D_80075568 + 0x34;
                        if (D_8007DB98 == 0) {
                            temp_f0_6 = *(f32 *)0x2181B0;
                            func_8029F170((M2C_UNK *)&D_80075568, 400.0f, temp_f0_6, temp_f0_6, 3);
                            var_s0_4 = (u8 *)&D_80075568 + 0x34;
                        }
                    } else {
                        goto block_114;
                    }
                } else {
                    var_s0_4 = (u8 *)&D_80075568 + 0x34;
                    if (func_80265490() == 0) {
                        if (D_8007DB98 == 0) {
                            temp_f0_7 = *(f32 *)0x2181B4;
                            func_8029F170((M2C_UNK *)&D_80075568, 400.0f, temp_f0_7, temp_f0_7, 3);
                        }
                        if (M2C_FIELD(&D_8006A510, s32 *, 0x78) != 0) {
                            M2C_FIELD(&D_8007BE50, f32 *, 0) = (f32) M2C_FIELD(&D_8006A510, f32 *, 0x80);
                            M2C_FIELD(&D_8007BE50, f32 *, 4) = (f32) M2C_FIELD(&D_8006A510, f32 *, 0x84);
                            M2C_FIELD(&D_8007BE50, f32 *, 8) = (f32) M2C_FIELD(&D_8006A510, f32 *, 0x88);
                        }
                        goto block_114;
                    }
                }
            } else {
block_114:
                var_s0_4 = (u8 *)&D_80075568 + 0x34;
            }
            func_8023981C(var_s0_4);
            temp_s0 = var_s0_4 - 0x34;
            M2C_FIELD(&D_8005E9E4, u8 *, 0) = (u8) M2C_FIELD(&D_8007BE64, u8 *, 0);
            M2C_FIELD(&D_8005E9E4, u8 *, 1) = (u8) M2C_FIELD(&D_8007BE64, u8 *, 1);
            M2C_FIELD(&D_8005E9E4, u8 *, 2) = (u8) M2C_FIELD(&D_8007BE64, u8 *, 2);
            (((Rec_func_802BE3D8_temp_s0 *) temp_s0)->m24) = (f32) ((((Rec_func_802BE3D8_temp_s0 *) temp_s0)->m24) + M2C_FIELD(&D_8007BE08, f32 *, 0));
            (((Rec_func_802BE3D8_temp_s0 *) temp_s0)->m28) = (f32) ((((Rec_func_802BE3D8_temp_s0 *) temp_s0)->m28) + M2C_FIELD(&D_8007BE08, f32 *, 4));
            (((Rec_func_802BE3D8_temp_s0 *) temp_s0)->m2C) = (f32) ((((Rec_func_802BE3D8_temp_s0 *) temp_s0)->m2C) + M2C_FIELD(&D_8007BE08, f32 *, 8));
        }
    }
}
