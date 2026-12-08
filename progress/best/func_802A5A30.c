typedef struct { u8 pad[0x3E]; s16 count; } S5A30;
extern S5A30 D_80075518;
extern char D_80036B1C[];
s32 func_80113AD0(void);
f32 func_8022EC3C(f32);
s32 func_8023E724(void *, s32, void *, void *);
s32 func_80299D50(s32, void *, void *, f32, f32, s32);
s32 func_8029B14C(void *, void *, f32, f32, s32);
static inline s32 Count5A30(S5A30 *p) { return p->count; }

void func_802A5A30(void) {
    s32 sp18[4];
    f32 sp28[3];
    s32 i;
    f32 k;
    f32 zero;

    i = 0;
    if (Count5A30(&D_80075518) > 0) {
        do {
            s32 r = func_80113AD0();
            k = *(f32 *)0x216284;
            if ((r % 10) >= 5) {
                func_8023E724(&D_80075518, i, D_80036B1C, sp18);
                zero = 0.0f;
                sp28[2] = zero;
                sp28[0] = zero;
                sp28[1] = func_8022EC3C(*(f32 *)0x216288) + *(f32 *)0x21628C;
                if ((func_80113AD0() % 10) >= 5) {
                    func_8029B14C(sp18, sp28, 0.9f, 15.0f, 2);
                } else {
                    func_80299D50(0x2C, sp18, sp28, func_8022EC3C(*(f32 *)0x216290) + k, func_8022EC3C(*(f32 *)0x216294) + k, 1);
                }
                if ((func_80113AD0() % 10) >= 9) {
                    func_80299D50(0x2B, sp18, sp28, func_8022EC3C(*(f32 *)0x216298) + *(f32 *)0x21629C, func_8022EC3C(*(f32 *)0x2162A0) + *(f32 *)0x2162A4, 1);
                }
            }
            i++;
        } while (i < Count5A30(&D_80075518));
    }
}
