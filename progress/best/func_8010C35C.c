typedef struct { f32 x, y, z; } V3_C35C;
typedef struct {
    s32 pad0; f32 m4; s32 pad8; f32 mC; f32 m10; s32 pad14; f32 m18; s32 pad1C; f32 m20; s32 pad24;
    s16 m28; s16 m2A; s16 m2C; s16 pad2E; f32 m30; f32 m34; f32 m38;
} R_C35C;
extern void func_8010B470(f32);
s32 func_8010C170(void *, s32);
s16 func_8010C8C8(s32 *, f32);
extern char *D_80036944;
extern char *D_8006A4FC;
extern s32 D_8007558C;
extern s16 D_8007B0A2;
#define C1F80 (*(f32 *)0x101F80)
#define C1F88 (*(f64 *)0x101F88)
#define C1F90 (*(f32 *)0x101F90)
#define C1F94 (*(f32 *)0x101F94)
#define C1F98 (*(f32 *)0x101F98)
#define C1F9C (*(f32 *)0x101F9C)
#define C1FA0 (*(f32 *)0x101FA0)
#define C1FA4 (*(f32 *)0x101FA4)
#define C1FA8 (*(f32 *)0x101FA8)
#define C1FAC (*(f32 *)0x101FAC)

s32 func_8010C35C(R_C35C *r) {
    if (r->m2C == -2) {
        D_8007B0A2 = func_8010C8C8(&D_8007558C, 2000.0f);
        r->m2C = D_8007B0A2;
    }
    if (r->m2C >= 0) {
        func_8010C170(r, r->m2C);
        if (r->m28 == r->m2C) {
            return 1;
        } else {
            V3_C35C d;

            if ((*(f32 *)(((void *)((u32)((r->m2A) * 0x34) + (u32)D_80036944)) + 4) - *(f32 *)(D_8006A4FC + 0x24)) * (*(f32 *)(((void *)((u32)((r->m2A) * 0x34) + (u32)D_80036944)) + 4) - *(f32 *)(D_8006A4FC + 0x24)) + (*(f32 *)(((void *)((u32)((r->m2A) * 0x34) + (u32)D_80036944)) + 8) - *(f32 *)(D_8006A4FC + 0x28)) * (*(f32 *)(((void *)((u32)((r->m2A) * 0x34) + (u32)D_80036944)) + 8) - *(f32 *)(D_8006A4FC + 0x28)) + (*(f32 *)(((void *)((u32)((r->m2A) * 0x34) + (u32)D_80036944)) + 0xC) - *(f32 *)(D_8006A4FC + 0x2C)) * (*(f32 *)(((void *)((u32)((r->m2A) * 0x34) + (u32)D_80036944)) + 0xC) - *(f32 *)(D_8006A4FC + 0x2C)) < C1F80) {
                if ((r->m2A) == (r->m2C)) {
                    return 1;
                }
                r->m28 = r->m2A;
                func_8010C170(r, (r->m2C));
            }
            d.x = r->m30 - *(f32 *)(D_8006A4FC + 0x24);
            d.y = 0.0f;
            d.z = r->m38 - *(f32 *)(D_8006A4FC + 0x2C);
            if ((d.x * d.x + d.z * d.z) != 0.0f) {
                V3_C35C n;
                V3_C35C zero;
                f32 inv, dot, v, t, lim, k;

                n.y = 0.0f;
                do { inv = C1F88 / __builtin_sqrt((f64)(d.x * d.x + d.z * d.z)); } while (0);
                n.x = d.x * inv;
                n.z = d.z * inv;
                do { dot = r->m4 * n.x + r->mC * n.z; } while (0);
                do { do { do { do { v = (C1F98 - (dot + C1F90) * C1F94);
 v *= 2.0f; } while (0); } while (0); } while (0); } while (0);
                if (v > C1F98) {
                    v = C1F98;
                }
                if (!(v < C1F90) && v < C1F94) {
                    v = C1F94;
                }
                lim = C1F90 * C1F9C;
                r->m20 = (dot + C1FA0) * lim;
                lim = C1FA4;
                if (r->m20 > lim) {
                    r->m20 = lim;
                }
                r->m20 = lim;
                t = r->m10 * n.x + r->m18 * n.z;
                zero.x = zero.y = zero.z = 0.0f;
                if (t > C1FA8) {
                    func_8010B470(v);
                } else if (t < C1FAC) {
                    func_8010B470(-v);
                }
            }
            return 0;
        }
    }
    return 0;
}
