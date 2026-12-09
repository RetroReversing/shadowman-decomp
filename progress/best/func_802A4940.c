s32 func_80113AD0();                                /* extern */
s32 func_8022DDD0(s32, s32, s32, s32, s32);        /* extern */
f32 func_8022EBE8(f32);                             /* extern */
f32 func_8022EC3C(f32);                             /* extern */
void *func_802A3AD0(s32 *, s32);                    /* extern */
void *func_802A5EC4(s32 *, s32 *, s32 *, s32, s32, s32); /* extern */
extern s32 D_21782C;
extern s32 D_80036B1C;
extern s32 D_80075568;
extern s32 D_8007DB88;

typedef struct {
    u8 pad0[0xC];
    f32 mC;
    u8 pad10[0x40];
    f32 m50;
    f32 m54;
    u8 pad58[0x1B];
    s8 m73;
} Arg0;
typedef struct {
    u8 pad0[0x18];
    f32 m18;
    f32 m1C;
    f32 m20;
} T0;
typedef struct {
    u8 pad0[0x54];
    f32 m54;
    f32 m58;
    f32 m5C;
    u8 pad60[0xC];
    f32 m6C;
    f32 m70;
    f32 m74;
} T1;

void func_802A4940(void *arg0) {
    f32 __repair_fzero = 0.0f;

    Arg0 *a = (Arg0 *) arg0;
    f32 temp_fv0;
    f32 temp_fv0f;
    f32 temp_fv0f_2;
    s32 var_s1;
    u32 var_s2;
    f32 temp_fs0;
    f32 temp_fs0f;
    f32 temp_fs1;
    f32 temp_fs2;
    void *temp_v0;
    void *temp_v0_2;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    f32 temp_fv0_4;
    f32 temp_fv0_5;
    f32 var_fv0;
    f32 var_fv0_3;
    f32 var_fa0;

    temp_fv0 = a->m54 * *(f32 *)0x216178 + *(f32 *)0x21617C;
    temp_fv0f = *(f32 *)0x216180;
    var_s1 = (u32) temp_fv0;
    temp_fv0f_2 = a->mC;
    if (temp_fv0f_2 <= 0.0f) {
        var_s2 = 0;
        if (var_s1 > var_s2) {
            temp_fs1 = *(f32 *)0x216184;
            temp_fs0f = *(f32 *)0x216188;
            temp_fs2 = *(f32 *)0x21618C;
            temp_fs0 = *(f32 *)0x216190;
            do {
                temp_v0 = func_802A3AD0(&D_80075568, func_80113AD0() % 2);
                if (temp_v0 != 0) {
                    ((T0 *) temp_v0)->m18 = func_8022EBE8(temp_fs1);
                    ((T0 *) temp_v0)->m1C = func_8022EC3C(*(f32 *)0x216194);
                    ((T0 *) temp_v0)->m20 = func_8022EBE8(temp_fs1);
                }
                temp_v0_2 = func_802A5EC4(&D_80075568, &D_80036B1C, &D_21782C, 0, 1, 0);
                if (temp_v0_2 == 0) goto skip_join_1;
                do { if ((u32) var_s1 >= 5U) {
                    f32 var_fv0f_a1;
                    temp_fv0_2 = func_8022EBE8(*(f32 *)0x216198);
                    ((T1 *) temp_v0_2)->m6C = temp_fv0_2;
                    if (temp_fv0_2 < 0.0f) {
                        var_fv0 = temp_fv0_2 - temp_fs0f;
                    } else {
                        var_fv0 = temp_fv0_2 + temp_fs0f;
                    }
                    ((T1 *) temp_v0_2)->m6C = var_fv0;
                    temp_fv0_3 = func_8022EBE8(*(f32 *)0x21619C);
                    ((T1 *) temp_v0_2)->m74 = temp_fv0_3;
                    ((T1 *) temp_v0_2)->m74 = (temp_fv0_3 < 0.0f) ? (f32) (temp_fv0_3 - temp_fs0f) : (f32) (temp_fv0_3 + temp_fs0f);
                    var_fv0f_a1 = ((T1 *) temp_v0_2)->m54 + func_8022EBE8(temp_fs2);
                    var_fa0 = temp_fs2;
                    ((T1 *) temp_v0_2)->m54 = var_fv0f_a1;
                } else {
                    f32 var_fv0f_a2;
                    temp_fv0_4 = func_8022EBE8(*(f32 *)0x2161A0);
                    ((T1 *) temp_v0_2)->m6C = temp_fv0_4;
                    if (temp_fv0_4 < 0.0f) {
                        var_fv0_3 = temp_fv0_4 - temp_fs0;
                    } else {
                        var_fv0_3 = temp_fv0_4 + temp_fs0;
                    }
                    ((T1 *) temp_v0_2)->m6C = var_fv0_3;
                    temp_fv0_5 = func_8022EBE8(*(f32 *)0x2161A4);
                    ((T1 *) temp_v0_2)->m74 = temp_fv0_5;
                    if (temp_fv0_5 < 0.0f) {
                        f32 var_fv0_3_a1;
                        var_fv0_3_a1 = temp_fv0_5 - temp_fs0;
                        ((T1 *) temp_v0_2)->m74 = var_fv0_3_a1;
                    } else {
                        f32 var_fv0_3_a2;
                        var_fv0_3_a2 = temp_fv0_5 + temp_fs0;
                        ((T1 *) temp_v0_2)->m74 = var_fv0_3_a2;
                    }
                    var_fv0f_a2 = ((T1 *) temp_v0_2)->m54 + func_8022EBE8(temp_fs1);
                    var_fa0 = temp_fs1;
                    ((T1 *) temp_v0_2)->m54 = var_fv0f_a2;
                }
                ((T1 *) temp_v0_2)->m5C = ((T1 *) temp_v0_2)->m5C + func_8022EBE8(var_fa0); } while (0);
                ((T1 *) temp_v0_2)->m70 = *(f32 *)0x2161A8;
                ((T1 *) temp_v0_2)->m58 = ((T1 *) temp_v0_2)->m58 + (func_8022EC3C(*(f32 *)0x2161AC) + *(f32 *)0x2161B0);
            skip_join_1:
                var_s2 += 1;
            } while (var_s2 < (u32) var_s1);
        }
        if ((u32) var_s1 >= 5U) {
            a->mC = *(f32 *)0x2161B4;
        } else {
            a->mC = *(f32 *)0x2161B8;
        }
    } else {
        a->mC = temp_fv0f_2 - *(f32 *)((s8 *) &D_8007DB88 + 4);
    }
    a->m54 = a->m54 + *(f32 *)((s8 *) &D_8007DB88 + 4);
    if (a->m73 == 2) {
        func_8022DDD0(1, 5, 0xFF, 0xFF, 0xFF);
        a->m54 = __repair_fzero;
        a->m50 = __repair_fzero;
    }
}
