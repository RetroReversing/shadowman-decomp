#define F(p,o) (*(f32*)((u8*)(p)+(o)))
#define H(p,o) (*(s16*)((u8*)(p)+(o)))
#define W(p,o) (*(s32*)((u8*)(p)+(o)))
#define B(p,o) (*(u8*)((u8*)(p)+(o)))

extern f32 func_801132A0(f32);
extern f32 func_80113BE0(f32);
extern void *func_8021E37C(s32);
extern s32 func_8022E6D0(void *, s32, s32, void *);
extern s32 func_80296738(s32);
extern s32 D_8002C1B0;
extern u8 D_8007DB78[];

void func_802A0E30(void *arg0) {
    u8 *__base_D_8007DB78;
    void *p;
    f32 t;
f32 __repair_phase_t;
    f32 t2;
    f32 fs0f;
    f32 fs0_2;
    f32 fv0_2;
    f32 fv0f_2;
    f32 fv0_3;
    f32 fv0f_3;
    s32 s2;
    s32 v;
    s32 a0;
    s32 a2;
    u8 *e;

    __base_D_8007DB78 = D_8007DB78;
    F(arg0, 0) = F(arg0, 0) + F(arg0, 0x18) * ((S_func_8011393C_arg0*)__base_D_8007DB78)->unk_14;
    F(arg0, 4) = F(arg0, 4) + F(arg0, 0x1C) * ((S_func_8011393C_arg0*)__base_D_8007DB78)->unk_14;
    F(arg0, 8) = F(arg0, 8) + F(arg0, 0x20) * ((S_func_8011393C_arg0*)__base_D_8007DB78)->unk_14;
    do { F(arg0, 0x1C) = F(arg0, 0x1C) * *(f32 *)0x215F2C;
    F(arg0, 0x4C) = (F(arg0, 0x58) / F(arg0, 0x50)) * F(arg0, 0xC) + *(f32 *)0x215F30;
    F(arg0, 0x2C) = F(arg0, 0x2C) + F(arg0, 0x38);
    { __repair_phase_t = F(arg0, 0x58) + F(arg0, 0x5C) * ((S_func_8011393C_arg0*)__base_D_8007DB78)->unk_14; }
    t2 = (f32)(s32)(F(arg0, 0x50) - *(f32 *)0x215F34);
    F(arg0, 0x58) = __repair_phase_t;
    if (t2 < __repair_phase_t) {
        F(arg0, 0x58) = t2;
        W(arg0, 0x54) = 0;
    }
    v = func_80296738(0x2D);
    D_8002C1B0 = v;
    if (v != 0) {
        p = func_8021E37C(4);
        if (p != NULL) {
            do { do { do { { t = *(f32 *)0x215F38; } } while (0); } while (0); } while (0);
            s2 = (s32)F(arg0, 0x58);
            fs0_2 = F(arg0, 0x4C) * func_801132A0(F(arg0, 0x2C) * t) * (fs0f = *(f32 *)0x215F3C);
            fv0_2 = func_80113BE0(F(arg0, 0x2C) * t) * fs0f;
            H(p, 4) = 0;
            H(p, 0x14) = 0;
            H(p, 0x24) = 0;
            H(p, 0x34) = 0;
            fv0f_2 = F(arg0, 0x4C) * fv0_2;
            H(p, 0) = (s16)(s32)fs0_2;
            H(p, 0x12) = (s16)(s32)-fs0_2;
            H(p, 0x20) = (s16)(s32)-fs0_2;
            H(p, 0x32) = (s16)(s32)fs0_2;
            do { H(p, 2) = (s16)(s32)fv0f_2;
            H(p, 0x10) = (s16)(s32)fv0f_2;
            H(p, 0x22) = (s16)(s32)-fv0f_2;
            H(p, 0x30) = (s16)(s32)-fv0f_2;
            fv0_3 = F(arg0, 0x54) / F(arg0, 0x50) * *(f32 *)0x215F40;
            fv0f_3 = *(f32 *)0x215F44;
            if (fv0f_3 > fv0_3) {
                a0 = (s32)fv0_3;
            } else {
                a0 = (s32)(fv0_3 - fv0f_3);
a0 = a0 | 0x80000000;
            }
            if (B(arg0, 0x72) & 2) {
                a0 &= 0xFF; a0 = (a0 - 0x100);
            } else {
                a0 = (a0 & 0xFF) * 0x01010101;
            }
            e = (u8 *)(s2 * 0x10 + D_8002C1B0);
            H(p, 6) = 0; } while (0);
            H(p, 0xA) = 0;
            W(p, 0xC) = a0;
            H(p, 0x16) = 0;
            do { H(p, 8) = (s16)(e[4] << 6);
            H(p, 0x18) = (s16)(e[4] << 6); } while (0);
            W(p, 0x1C) = a0;
            H(p, 0x26) = 0;
            H(p, 0x28) = 0;
            do { do { { H(p, 0x1A) = (s16)(e[5] << 6); } } while (0); } while (0);
            W(p, 0x2C) = a0;
            H(p, 0x36) = 0;
            H(p, 0x3A) = 0;
            H(p, 0x38) = 0;
            W(p, 0x3C) = a0;
            H(p, 0x2A) = (s16)(e[5] << 6);
            a2 = 0x46;
            if (B(arg0, 0x72) & 2) {
                a2 = 6;
            }
            do { { func_8022E6D0(p, s2, a2, arg0); } } while (0);
        }
    } } while (0);
}
