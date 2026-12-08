/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */

s32 func_80241504(f32 *, f32 *, s32, s32 *, f32); /* extern */
extern u32 D_80036E08;
extern void *D_8007AFF8;
extern u8 D_8007BBD0[];
extern void *D_8007BD38;
extern s32 D_8007BD3C;
extern s32 D_8007BD50;
extern void *D_8007BD6C;
extern s32 D_8007DB88;

typedef struct {
    char pad0[0x24];
    s32 m24;
    s32 m2C;
    s32 m28;
    char pad30[0x34];
    void *m64;
    char pad68[0x4];
    void *m6C;
} Rec_func_802A706C_arg1;

void func_802A706C(s32 arg0, s32 *arg1) {
  void *__repair_entry_temp_v0;
    s32 sp18;
    s32 sp1C;
    s32 sp20;
    f32 sp28;
    f32 sp2C;
    f32 sp30;
    f32 sp38[3];
    s32 (*temp_v1)(void *, s32, s32);
    f32 temp_ft0;
    f32 temp_fv0f;
    f32 temp_fv1f;
    f32 temp_t0;
    f32 temp_t1;
    f32 temp_t2;
    f32 var_fs0;
    s32 var_s1;
    void *temp_s2;
    void *temp_s2_2;
    void *temp_s3;
    void *temp_s4;
    void *temp_v0;
    void *temp_v0_2;
    void *var_s0;

    temp_s3 = D_8007BD6C;
    temp_s2 = (((Rec_func_802A706C_arg1 *) arg1)->m6C);
    temp_s4 = (*(s32 **)((char *)(temp_s3) + 8));
    if ((*(f32 *)((char *)(temp_s3) + 0x30)) != 0.0f) {
        temp_t0 = (*(f32 *)((char *)(temp_s3) + 0x54));
        temp_t1 = (*(f32 *)((char *)(temp_s3) + 0x58));
        temp_t2 = (*(f32 *)((char *)(temp_s3) + 0x5C));
        sp38[0] = temp_t0;
        sp38[1] = temp_t1;
        sp38[2] = temp_t2;
        temp_t0 = temp_t0;
        sp2C = temp_t1;
        sp30 = temp_t2;
        temp_fv1f = sp38[0] + ((*(f32 *)((char *)(temp_s3) + 0x6C)) * (*(f32 *)((char *)(&D_8007DB88) + 4)));
        sp38[0] = temp_fv1f;
        temp_ft0 = sp38[1] + ((*(f32 *)((char *)(temp_s3) + 0x70)) * (*(f32 *)((char *)(&D_8007DB88) + 4)));
        sp38[1] = temp_ft0;
        temp_fv0f = sp38[2] + ((*(f32 *)((char *)(temp_s3) + 0x74)) * (*(f32 *)((char *)(&D_8007DB88) + 4)));
        D_8007AFF8 = temp_s2;
        sp38[2] = temp_fv0f;
        do { if (temp_fv1f == temp_t0) {
            if ((temp_fv1f == sp2C) && (temp_fv0f == sp30)) {
                sp38[1] = temp_ft0 + *(f32 *)0x2162F8;
            }
        } } while (0);
        if (((*(s32 *)((char *)(D_8007AFF8) + 0x44)) & 0x08000000) && (func_80241504(&temp_t0, sp38, (*(s32 *)((char *)((((*(s32 *)((char *)(temp_s3) + 0x44)) * 0x50) + (*(s32 *)((char *)(temp_s4) + 8)))) + 8)), arg1, (f32) (*(u16 *)((char *)((((Rec_func_802A706C_arg1 *) arg1)->m64)) + 0x12))) != 0)) {
            temp_s2_2 = (*(s32 **)((char *)(temp_s2) + 0x10C));
            if (temp_s2_2 == NULL) {
                (*(s32 *)((char *)(&D_8007BD50) + 0)) = (s32) (((Rec_func_802A706C_arg1 *) arg1)->m24);
                (*(s32 *)((char *)(&D_8007BD50) + 4)) = (s32) (((Rec_func_802A706C_arg1 *) arg1)->m28);
                (*(s32 *)((char *)(&D_8007BD50) + 8)) = (s32) (((Rec_func_802A706C_arg1 *) arg1)->m2C);
                temp_v1 = (*(s32 (**)(void *, s32, s32))((char *)(temp_s4) + 0x1C));
                D_8007BD38 = NULL;
                if (temp_v1 != NULL) {
                    temp_v1(temp_s3, 1, arg0);
                }
            } else {
                D_8007BD38 = temp_s2_2;
                var_fs0 = *(f32 *)0x2162FC;
                if ((*(u8 *)((char *)(D_8007AFF8) + 0x40)) == 0x38) {
                    var_fs0 = *(f32 *)0x216300;
                }
                var_s1 = 0;
                if ((*(s16 *)((char *)(temp_s2_2) + 0x3E)) > 0) {
                    var_s0 = (*(s32 *)((char *)(temp_s2_2) + 0x40)) + 0x2C;
loop_15:
                    sp18 = (*(s32 *)((char *)(var_s0) + -8));
                    sp1C = (*(s32 *)((char *)(var_s0) + -4));
                    sp20 = (*(s32 *)((char *)(var_s0) + 0));
                    D_8007BD3C = var_s1 & 0xFFFF;
                    if (func_80241504(&temp_t0, sp38, (*(s32 *)((char *)(temp_s3) + 0x24)), &sp18, var_fs0) != 0) {
                        (*(s32 *)((char *)(&D_8007BD50) + 0)) = sp18;
                        (*(s32 *)((char *)(&D_8007BD50) + 4)) = sp1C;
                        (*(s32 *)((char *)(&D_8007BD50) + 8)) = sp20;
                        if ((u32) D_80036E08 < 0xAU) {
                            __repair_entry_temp_v0 = temp_v0;
                            *(s8 *)((D_80036E08 * 0x24) + D_8007BBD0) = 2;
                            do { temp_v0 = (D_80036E08 * 0x24) + D_8007BBD0; } while (0);
                            { (*(s32 *)((char *)(temp_v0) + 0xC)) = sp18; }
                            do { (*(s32 *)((char *)(__repair_entry_temp_v0) + 0x10)) = sp1C; } while (0);
                            (*(s32 *)((char *)(temp_v0) + 0x14)) = sp20;
                            temp_v0_2 = (D_80036E08 * 0x24) + D_8007BBD0;
                            (*(s32 *)((char *)(temp_v0_2) + 0x1C)) = (s32)&D_8007BD3C;
                            (*(s32 *)((char *)(temp_v0_2) + 0x18)) = arg0;
                            D_80036E08 += 1;
                        }
                    } else {
                        var_s1 += 1;
                        var_s0 += 0x40;
                        if ((var_s1 & 0xFFFF) >= (*(s16 *)((char *)(temp_s2_2) + 0x3E))) {

                        } else {
                            goto loop_15;
                        }
                    }
                }
            }
        }
    }
}
