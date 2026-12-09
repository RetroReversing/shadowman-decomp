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

u8 *func_80103878();
u8 *func_801043F8();
s32 func_80104458();
s32 func_80104C50();
s32 func_80104DE0();
s32 func_80104EB0();
s32 func_80104EC4();
s32 func_80231380();
s32 func_80232DD0();
s32 func_80232E84();
s32 func_8023301C();
s32 func_80233094();
s32 func_802330F0();
s32 func_8023317C();
s8 func_8023646C();
s16 func_8023648C();
s32 func_802364D0();
s32 func_8023A208();
extern s32 D_8002D400;
extern struct { s32 value; } D_8002D404;
extern s32 D_8005E9FC;
extern s32 D_800619D0;
extern u8 D_8007DB7D;

typedef struct {
    char pad0[0x8];
    void *m8;
    char padC[0x4];
    s32 m10;
    s16 m14;
} Rec_func_8023A8A0_arg0;
typedef struct {
    char pad0[0x14];
    void *m14;
    void *m18;
    void *m1C;
    void *m20;
    void *m24;
    void *m28;
    void *m2C;
    s16 m30;
    s16 m32;
    u16 m34;
    s16 m36;
    u16 m38;
    u16 m3A;
    s16 m3C;
    char pad3E[0x2];
    s16 m40;
    s16 m42;
    s16 m44;
    s16 m46;
    s16 m48;
    s16 m4A;
    char pad4C[0x4];
    s16 m50;
    s16 m52;
} Rec_func_8023A8A0_var_v1;
typedef struct {
    char pad0[0x1];
    u8 m1;
    char pad2[0x2];
    void *m4;
} Rec_func_8023A8A0_temp_v0_10;
typedef struct {
    char pad0[0x2];
    u8 m2;
    char pad3[0x5];
    void *m8;
} Rec_func_8023A8A0_temp_v1;

static inline int repair_nonzero(int value) { return value != 0; }
void func_8023A8A0(void *arg0, u8 arg1) {
    s32 kc_;
    s32 unksp16;
    s32 unksp1A;
    s32 unksp1E;
    s32 sp14;
    s32 sp18;
    s32 sp1C;
    s32 sp20;
    s32 sp24;
    s32 sp28;
    s32 temp_a1;
    s32 temp_fp;
    s32 temp_s6;
s32 __repair_result_temp_s6;
    s32 temp_v0_3;
    s32 temp_v0_6;
    s32 temp_v0_8;
    s32 var_s0;
    s32 temp_s3;
    s32 temp_s5;
    s32 temp_s5_2;
    s32 temp_s7;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_s2;
    s32 var_v0;
    s32 temp_v0_4;
    s32 temp_v0_5;
    u32 var_s1;
    u8 *temp_v0_10;
    u8 *temp_v0_7;
    u8 *temp_v0_9;
    u8 *temp_v1;
    u8 *var_s3;
    u8 *var_v1;
    s32 temp_s1;
    s32 upd1;
    s32 temp;
    int temp2;

    sp28 = 0;
    temp_a1 = (((Rec_func_8023A8A0_arg0 *) arg0)->m14);
    var_s0 = 0;
    if (temp_a1 == -1) {
        (((Rec_func_8023A8A0_arg0 *) arg0)->m8) = NULL;
        return;
    }
    func_80104458((((Rec_func_8023A8A0_arg0 *) arg0)->m10), temp_a1);
    temp_v0 = func_80104C50((((Rec_func_8023A8A0_arg0 *) arg0)->m10), (((Rec_func_8023A8A0_arg0 *) arg0)->m14));
    temp_v0_2 = func_802364D0(temp_v0);
    if (temp_v0_2 == 0x454D7063) {
        func_8023A208(arg0, temp_v0);
        return;
    }
    if ((temp_v0_2 <= 0x454D7063)) {
        if ((temp_v0_2 == 0x454D616E)) {
            sp28 = 1;
        }
    }
    kc_ = 0;
    if ((sp28 == kc_) || (sp28 == 1)) {
        func_802364D0(temp_v0);
    }
    temp_fp = func_8023648C(temp_v0);
    var_s2 = func_8023648C(temp_v0);
    temp_s6 = func_8023648C(temp_v0);
    sp1C = (s32) func_8023648C(temp_v0);
    sp18 = (s32) func_8023648C(temp_v0);
    sp14 = (s32) func_8023648C(temp_v0);
    if ((D_800619D0 < var_s2) && (D_8007DB7D == 0)) {
do {
        temp = (s32) var_s2;
        D_800619D0 = temp;
} while (0);
}
    if ((int) (sp28 != 0)) {
        if (sp28 != 1) {
            var_v0 = temp_fp * 9;
        } else {
            var_s0 = 0;
            goto block_18;
        }
    } else {
        var_s0 = var_s2;
        var_s2 = var_s0;
        temp2 = temp_fp * 9;
block_18:
        var_v0 = temp2;
    }
    (void)&sp20;
    sp20 = (((var_v0 * 2) + 3) & ~3) + 0x54;
    sp24 = sp20 + (((var_s0 * 6) + 3) & ~3);
    temp_s7 = sp24 + (((temp_s6 * 6) + 3) & ~3);
    temp_s5 = temp_s7 + (((sp14 * 4) + 3) & ~3);
    temp_s3 = temp_s5 + (((sp18 * 8) + 3) & ~3);
    temp_s1 = temp_s3 + (((sp1C * 0x10) + 3) & ~3);
    if ((int) (arg1 != 0)) {
        var_v1 = func_80103878(temp_s1, 2, 0);
    } else {
        var_v1 = func_801043F8(temp_s1, 2, 0);
    }
    (((Rec_func_8023A8A0_var_v1 *) var_v1)->m14) = (u8 *) (var_v1 + 0x54);
    (((Rec_func_8023A8A0_var_v1 *) var_v1)->m18) = &var_v1[sp20];
    (((Rec_func_8023A8A0_var_v1 *) var_v1)->m20) = &var_v1[sp24];
    (((Rec_func_8023A8A0_var_v1 *) var_v1)->m24) = &var_v1[temp_s7];
    (((Rec_func_8023A8A0_var_v1 *) var_v1)->m28) = &var_v1[temp_s5];
    (((Rec_func_8023A8A0_var_v1 *) var_v1)->m1C) = &var_v1[temp_s3];
    (((Rec_func_8023A8A0_var_v1 *) var_v1)->m30) = temp_fp;
    (((Rec_func_8023A8A0_var_v1 *) var_v1)->m32) = var_s2;
    (((Rec_func_8023A8A0_var_v1 *) var_v1)->m36) = temp_s6;
    (((Rec_func_8023A8A0_var_v1 *) var_v1)->m38) = unksp16;
    (((Rec_func_8023A8A0_var_v1 *) var_v1)->m3A) = unksp1A;
    (((Rec_func_8023A8A0_var_v1 *) var_v1)->m3C) = 0xF;
    upd1 = D_8002D404.value;/*__repair_loop_weight*/do {
    upd1 += temp_s1;} while (0);
    D_8002D404.value = upd1;
    (((Rec_func_8023A8A0_var_v1 *) var_v1)->m34) = unksp1E;
    D_8002D400 += 1;
    (((Rec_func_8023A8A0_var_v1 *) var_v1)->m46) = func_8023648C(temp_v0);
    (((Rec_func_8023A8A0_var_v1 *) var_v1)->m48) = func_8023648C(temp_v0);
    (((Rec_func_8023A8A0_var_v1 *) var_v1)->m4A) = func_8023648C(temp_v0);
    (((Rec_func_8023A8A0_var_v1 *) var_v1)->m40) = func_8023648C(temp_v0);
    (((Rec_func_8023A8A0_var_v1 *) var_v1)->m42) = func_8023648C(temp_v0);
    __repair_result_temp_s6 = func_8023648C(temp_v0);
    (((Rec_func_8023A8A0_var_v1 *) var_v1)->m44) = __repair_result_temp_s6;
    if (__repair_result_temp_s6 & 0xFFFF) {
        (((Rec_func_8023A8A0_var_v1 *) var_v1)->m44) = (s16) (__repair_result_temp_s6 + 2);
    }
    temp_v0_4 = (u16) (((Rec_func_8023A8A0_var_v1 *) var_v1)->m40);
    if ((int) (temp_v0_4 != 0)) {
        (((Rec_func_8023A8A0_var_v1 *) var_v1)->m40) = (s16) (temp_v0_4 + 2);
    }
    temp_v0_5 = (u16) (((Rec_func_8023A8A0_var_v1 *) var_v1)->m42);
    if ((int) (temp_v0_5 != 0)) {
        (((Rec_func_8023A8A0_var_v1 *) var_v1)->m42) = (s16) (temp_v0_5 + 2);
    }
    temp_s5_2 = D_8005E9FC;
    D_8005E9FC = temp_v0;
    func_80232E84((((Rec_func_8023A8A0_var_v1 *) var_v1)->m14), (u16) (((Rec_func_8023A8A0_var_v1 *) var_v1)->m30));
    func_8023301C((((Rec_func_8023A8A0_var_v1 *) var_v1)->m20), (u16) (((Rec_func_8023A8A0_var_v1 *) var_v1)->m36));
    func_8023317C((((Rec_func_8023A8A0_var_v1 *) var_v1)->m1C), (((Rec_func_8023A8A0_var_v1 *) var_v1)->m34));
    func_802330F0((((Rec_func_8023A8A0_var_v1 *) var_v1)->m28), (((Rec_func_8023A8A0_var_v1 *) var_v1)->m3A));
    func_80233094((((Rec_func_8023A8A0_var_v1 *) var_v1)->m24), (((Rec_func_8023A8A0_var_v1 *) var_v1)->m38));
    if (sp28 == 0) {
        (((Rec_func_8023A8A0_var_v1 *) var_v1)->m2C) = NULL;
        func_80232DD0((((Rec_func_8023A8A0_var_v1 *) var_v1)->m18), (u16) (((Rec_func_8023A8A0_var_v1 *) var_v1)->m32));
    } else {
        func_802364D0(temp_v0);
        if ((int) (arg1 != 0)) {
            temp_v0_6 = func_8023648C(temp_v0);
            temp_v0_7 = func_80103878(temp_v0_6 * 0xC, 2, 0);
            (((Rec_func_8023A8A0_var_v1 *) var_v1)->m2C) = temp_v0_7;
            *temp_v0_7 = (u8) temp_v0_6;
            (*(u8 *)((s8 *)(((Rec_func_8023A8A0_var_v1 *) var_v1)->m2C) + 1)) = func_8023648C(temp_v0);
            (*(u8 **)((s8 *)(((Rec_func_8023A8A0_var_v1 *) var_v1)->m2C) + 4)) = func_80103878((*(u8 *)((s8 *)(((Rec_func_8023A8A0_var_v1 *) var_v1)->m2C) + 1)), 2, 0);
            var_s3 = func_80103878((u16) (((Rec_func_8023A8A0_var_v1 *) var_v1)->m32) * ((*(u8 *)((s8 *)(((Rec_func_8023A8A0_var_v1 *) var_v1)->m2C) + 0)) * 6), 2, 0);
        } else {
            temp_v0_6 = func_8023648C(temp_v0);
            temp_v0_9 = func_801043F8(temp_v0_6 * 0xC, 2, 0);
            (((Rec_func_8023A8A0_var_v1 *) var_v1)->m2C) = temp_v0_9;
            *temp_v0_9 = (u8) temp_v0_6;
            (*(u8 *)((s8 *)(((Rec_func_8023A8A0_var_v1 *) var_v1)->m2C) + 1)) = func_8023648C(temp_v0);
            (*(u8 **)((s8 *)(((Rec_func_8023A8A0_var_v1 *) var_v1)->m2C) + 4)) = func_801043F8((*(u8 *)((s8 *)(((Rec_func_8023A8A0_var_v1 *) var_v1)->m2C) + 1)), 2, 0);
            var_s3 = func_801043F8((((Rec_func_8023A8A0_var_v1 *) var_v1)->m32) * ((*(u8 *)((s8 *)(((Rec_func_8023A8A0_var_v1 *) var_v1)->m2C) + 0)) * 6), 2, 0);
        }
        temp_v0_10 = (((Rec_func_8023A8A0_var_v1 *) var_v1)->m2C);
        func_80104EC4((((Rec_func_8023A8A0_temp_v0_10 *) temp_v0_10)->m4), 1, (((Rec_func_8023A8A0_temp_v0_10 *) temp_v0_10)->m1), temp_v0);
        
        for (var_s1 = 0; var_s1 < (u8) (*(u8 *)((s8 *)(((Rec_func_8023A8A0_var_v1 *) var_v1)->m2C) + 0)); var_s1 += 1) {

                (*(s8 *)((s8 *)(&(((Rec_func_8023A8A0_var_v1 *) var_v1)->m2C)[(var_s1 * 0xC)]) + 2)) = func_8023646C(temp_v0);
}
        
        for (var_s1 = 0; var_s1 < (u8) (*(u8 *)((s8 *)(((Rec_func_8023A8A0_var_v1 *) var_v1)->m2C) + 0)); var_s1 += 1) {

                *(s8 *)((var_s1 * 0xC) + (((Rec_func_8023A8A0_var_v1 *) var_v1)->m2C)) = (*(u8 *)((s8 *)(((Rec_func_8023A8A0_var_v1 *) var_v1)->m2C) + 0));
                temp_v1 = &(((Rec_func_8023A8A0_var_v1 *) var_v1)->m2C)[(var_s1 * 0xC)];
                if ((((Rec_func_8023A8A0_temp_v1 *) temp_v1)->m2) & 1) {
                    (((Rec_func_8023A8A0_temp_v1 *) temp_v1)->m8) = var_s3;
                    func_80232DD0((*(u8 **)((s8 *)(&(((Rec_func_8023A8A0_var_v1 *) var_v1)->m2C)[(var_s1 * 0xC)]) + 8)), (u16) (((Rec_func_8023A8A0_var_v1 *) var_v1)->m32));
                    var_s3 += (u16) (((Rec_func_8023A8A0_var_v1 *) var_v1)->m32) * 6;
                }
}
        (((Rec_func_8023A8A0_var_v1 *) var_v1)->m18) = (u8 *) (*(u8 **)((s8 *)(((Rec_func_8023A8A0_var_v1 *) var_v1)->m2C) + 8));
    }
    if ((func_80104EB0(temp_v0) == 0) && (func_802364D0(temp_v0) == 0x41544558)) {
        (((Rec_func_8023A8A0_var_v1 *) var_v1)->m50) = func_8023648C(temp_v0);
        (((Rec_func_8023A8A0_var_v1 *) var_v1)->m52) = func_8023648C(temp_v0);
    }
    D_8005E9FC = temp_s5_2;
    func_80104DE0(temp_v0);
    func_80231380(var_v1, var_v1 + 0xC);
    (((Rec_func_8023A8A0_arg0 *) arg0)->m8) = var_v1;
}
