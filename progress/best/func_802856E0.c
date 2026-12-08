extern u16 D_80052776;
extern void *D_8006A4FC;
extern u8 *D_8007AFF8;
typedef struct { u8 pad0[0x30]; f32 f30; u8 pad34[0x38]; } Cfg856E0;
extern Cfg856E0 D_212078[];
f32 func_80271DE0(f32, f32, f32);
void func_80270090(s32);
f32 fabsf(f32);

void func_802856E0(void) {
    f32 fs0, fv1, fs1;
    f32 fa;
    f32 fb;

    *(u16 *)(D_8007AFF8 + 0x9C) -= D_80052776;
    if (*(s16 *)(D_8007AFF8 + 0x9C) <= 0) {
        fa = *(f32 *)0x214E98;
        fs1 = *(f32 *)0x214E9C;
        fb = D_212078[D_8007AFF8[0x40]].f30;
        *(u16 *)(D_8007AFF8 + 0x9C) = 0xA;
        fs0 = func_80271DE0(fa, fb, fs1);
        if (fs0 == 0.0f) fs0 = fs1;
        fv1 = func_80271DE0(*(f32 *)0x214EA0, D_212078[D_8007AFF8[0x40]].f30, fs1);
        if (fv1 == 0.0f) fv1 = fs1;
        if (fs0 < fs1 || fv1 < fs1) {
            do { if (*(f32 *)0x214EA4 < fabsf(fs0 - fv1) || *(f32 *)(D_8007AFF8 + 0xBC) < *(f32 *)0x214EA8) {
                if (fs0 < fv1) {
                    *(f32 *)(D_8007AFF8 + 0xBC) = *(f32 *)0x214EAC;
                } else {
                    *(f32 *)(D_8007AFF8 + 0xBC) = *(f32 *)0x214EB0;
                }
            } } while (0);
            *(f32 *)((u8 *)D_8006A4FC + 0x1C) += *(f32 *)(D_8007AFF8 + 0xBC);
            func_80270090(2);
        }
    }
}
