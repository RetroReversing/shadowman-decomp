extern s32 func_802244AC(void *, s32);
extern s32 func_802397D0(s32);
extern s32 func_8023981C(s32);
extern s32 func_802398C8(s32, void *, s32);
extern s32 func_80239974(void *, f32 *, void *);
extern s32 func_8025DAB8(void *, void *);
extern s32 func_80296738(s32);
extern void *func_802968C0(s32, s32);
extern s32 D_8002C1B0;
extern u8 D_8002C63C[];
extern s32 D_8005EA2C;
extern f32 D_8007DB78[];

typedef struct { f32 x, y, z; } F32x3;
void func_8029C8AC(void *arg0) {
    u8 *__base_D_8002C63C;
    s32 n_3;
    char sp10[0x18];
    f32 sp28[7];
    s32 sp44[4];
    
    void *sp74;
    
    u8 sp80;
    s32 sp90;
    f32 spA0[3];
    s32 var_a0;
    s32 var_a0_2;
    s32 temp_a1;
    u8 *var_v1_2;
    void *temp_s0;
    void *temp_v0;
    s32 temp_v0_2;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f7;
    f32 temp_f7_2;
    f32 *fp;
  s32 sp80_copy;

    fp = (f32 *)arg0;
    fp[0] = fp[0] + fp[6] * D_8007DB78[5];
    fp[1] = fp[1] + fp[7] * D_8007DB78[5];
    fp[2] = fp[2] + fp[8] * D_8007DB78[5];
    temp_f0 = fp[21] - D_8007DB78[5];
    temp_s0 = *(void **)((u8 *)arg0 + 0x44);
    fp[21] = temp_f0;
    if (temp_f0 <= 0.0f) {
        fp[21] = 0.0f;
    }
    if (*((u8 *)arg0 + 0x72) & 1) {
        temp_f7 = *(f32 *)0x215C50;
        ((f32 *)temp_s0)[3] = ((f32 *)temp_s0)[3] * temp_f7;
        ((f32 *)temp_s0)[4] = ((f32 *)temp_s0)[4] * temp_f7;
        ((f32 *)temp_s0)[5] = ((f32 *)temp_s0)[5] * temp_f7;
    }
    ((f32 *)temp_s0)[0] = ((f32 *)temp_s0)[0] + ((f32 *)temp_s0)[3] * D_8007DB78[5];
    ((f32 *)temp_s0)[1] = ((f32 *)temp_s0)[1] + ((f32 *)temp_s0)[4] * D_8007DB78[5];
    ((f32 *)temp_s0)[2] = ((f32 *)temp_s0)[2] + ((f32 *)temp_s0)[5] * D_8007DB78[5];
    temp_v0 = func_802968C0(*(s32 *)((u8 *)arg0 + 0x6C), *(s32 *)((u8 *)arg0 + 0x58));
    if (temp_v0 != NULL) {
        __base_D_8002C63C = D_8002C63C;
        temp_v0_2 = func_80296738(*(s32 *)(__base_D_8002C63C + *(s32 *)((u8 *)arg0 + 0x6C) * 0x10 + 8));
        D_8002C1B0 = temp_v0_2;
        if (temp_v0_2 != 0) {
      f32 sp68[3];
      s32 sp78[2];
            *(F32x3 *)&sp28[3] = *(F32x3 *)&fp[0];
            sp74 = temp_v0;
            sp78[1] = 0;
            sp28[2] = 0.0f;
            sp28[1] = 0.0f;
            sp28[0] = 0.0f;
            sp78[0] = 0;
            sp28[6] = fp[19];
            temp_f0_2 = (fp[21] / fp[20]) * *(f32 *)0x215C54;
            temp_f7_2 = *(f32 *)0x215C58;
            if (temp_f7_2 <= temp_f0_2) {
                sp80 = (u8)((s32)(temp_f0_2 - temp_f7_2) | 0x80000000);
            } else {
                sp80 = (u8)(s32)temp_f0_2;
            }
            func_8025DAB8((u8 *)arg0 + 0x24, sp44);
            var_a0 = 0;
            n_3 = 3;
            do {
                spA0[var_a0] = 0.0f;
                var_a0 += 1;
            } while (var_a0 < n_3);
            spA0[0] = ((f32 *)temp_s0)[0];
            spA0[1] = ((f32 *)temp_s0)[1];
            spA0[2] = ((f32 *)temp_s0)[2];
            func_80239974(sp44, spA0, sp44);
            sp68[0] = fp[0];
            sp68[1] = fp[1];
            sp68[2] = fp[2];
            func_802397D0(D_8005EA2C + 0x3C);
            var_a0_2 = 0;
            func_802398C8(D_8005EA2C + 0x3C, sp44, D_8005EA2C + 0x3C);
            temp_a1 = *(u16 *)((u8 *)temp_v0 + 0x3A);
            if (temp_a1 > var_a0_2) {
                var_v1_2 = (u8 *)(*(s32 *)((u8 *)temp_v0 + 0x28)) + 4;
                loop_1: {
                    temp_v0_2 = sp80;
                    var_a0_2 += 1;
                    var_v1_2[3] = temp_v0_2;
                    var_v1_2[0] = temp_v0_2;
                    var_v1_2[2] = temp_v0_2;
                    var_v1_2[1] = temp_v0_2;
                } do { var_v1_2 += 8; if (var_a0_2 < temp_a1) { goto loop_1; } } while (0);
            }
            
            func_802244AC(sp10, 1);
            func_8023981C(D_8005EA2C + 0x3C);
        }
    }
}
