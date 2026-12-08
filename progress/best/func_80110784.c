/* machine draft (m2c) for gcc-2.8.1-pm -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

s32 _collectPVoices(s32 *);                     /* extern */
s32 func_80110A50();          /* extern */
s32 func_80110AF8(s32 *, s32);                      /* extern */
extern s32 *D_80027410;

typedef struct {
    s32 m0;
    char pad4[0x18];
    s32 m1C;
    s32 m20;
    char pad24[0x14];
    void *m38;
    char pad3C[0xC];
    s32 m48;
} Rec_func_80110784_temp_s1;
typedef struct {
    char pad0[0x10];
    s32 m10;
} Rec_func_80110784_sp18;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_80110784_var_s4;

void *func_80110784(void *arg0, s32 *arg1, s32 arg2, s32 arg3) {
    void *sp18;
    s16 sp1C;
    s32 *temp_s1;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v1;
    s32 var_s2;
    s32 var_s3;
    s32 var_s5;
    void *temp_s0;
    void *var_s4;

    temp_s1 = D_80027410;
    var_s3 = arg3;
    var_s4 = arg0;
    var_s5 = arg2;
    sp1C = 0;
    if ((((Rec_func_80110784_temp_s1 *) temp_s1)->m0) == 0) {
        *arg1 = 0;
    } else {
        temp_v0 = func_80110A50(temp_s1, &sp18);
        (((Rec_func_80110784_temp_s1 *) temp_s1)->m1C) = temp_v0;
        if ((temp_v0 - (((Rec_func_80110784_temp_s1 *) temp_s1)->m20)) < var_s3) {
            do {
                (((Rec_func_80110784_temp_s1 *) temp_s1)->m1C) = (s32) ((((Rec_func_80110784_temp_s1 *) temp_s1)->m1C) & ~0xF);
                (((Rec_func_80110784_sp18 *) sp18)->m10) = (s32) ((((Rec_func_80110784_sp18 *) sp18)->m10) + func_80110AF8(temp_s1, (*(s32 (**)(void *))((char *)(sp18) + 8))(sp18)));
                temp_v0_2 = func_80110A50(temp_s1, &sp18, sp18);
                (((Rec_func_80110784_temp_s1 *) temp_s1)->m1C) = temp_v0_2;
            } while ((temp_v0_2 - (((Rec_func_80110784_temp_s1 *) temp_s1)->m20)) < var_s3);
        }
        (((Rec_func_80110784_temp_s1 *) temp_s1)->m1C) = (s32) ((((Rec_func_80110784_temp_s1 *) temp_s1)->m1C) & ~0xF);
        if (var_s3 > 0) {
            do {
                temp_v1 = (((Rec_func_80110784_temp_s1 *) temp_s1)->m48);
                var_s2 = var_s3;
                if (temp_v1 < var_s3) {
                    var_s2 = temp_v1;
                }
                (((Rec_func_80110784_var_s4 *) var_s4)->m0) = 0x07000000;
                (((Rec_func_80110784_var_s4 *) var_s4)->m4) = 0;
                temp_s0 = (((Rec_func_80110784_temp_s1 *) temp_s1)->m38);
                var_s3 -= var_s2;
                (*(s32 (**)(void *, s32, s32))((char *)(temp_s0) + 8))(temp_s0, 6, var_s5);
                var_s4 = (*(void *(**)(void *, s16 *, s32, s32, void *))((char *)(temp_s0) + 4))(temp_s0, &sp1C, var_s2, (((Rec_func_80110784_temp_s1 *) temp_s1)->m20), var_s4 + 8);
                var_s5 += var_s2 * 4;
                (((Rec_func_80110784_temp_s1 *) temp_s1)->m20) = (s32) ((((Rec_func_80110784_temp_s1 *) temp_s1)->m20) + var_s2);
            } while (var_s3 > 0);
        }
        *arg1 = (s32) (var_s4 - arg0) >> 3;
        _collectPVoices(temp_s1);
    }
    return var_s4;
}
