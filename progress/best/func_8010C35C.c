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
f64 __builtin_sqrtf(f64);
#define sqrt __builtin_sqrtf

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
            s16 other = r->m2A;
            s16 cur = r->m2C;
            char *p = D_80036944 + other * 0x34;
            f32 dx = *(f32 *)(p + 4) - *(f32 *)(D_8006A4FC + 0x24);
            f32 dy = *(f32 *)(p + 8) - *(f32 *)(D_8006A4FC + 0x28);
            f32 dz = *(f32 *)(p + 0xC) - *(f32 *)(D_8006A4FC + 0x2C);
            V3_C35C d;
            f32 d2;

            if (dx * dx + dy * dy + dz * dz < *(f32 *)0x101F80) {
                if (other == cur) {
                    return 1;
                }
                r->m28 = r->m2A;
                func_8010C170(r, cur);
            }
            d.x = r->m30 - *(f32 *)(D_8006A4FC + 0x24);
            d.y = 0.0f;
            d.z = r->m38 - *(f32 *)(D_8006A4FC + 0x2C);
            d2 = d.x * d.x + d.z * d.z;
            if (d2 != 0.0f) {
                V3_C35C n;
                V3_C35C zero;
                f32 inv, dot, v, t, lim, k;

                inv = *(f64 *)0x101F88 / sqrt(d2);
                n.x = d.x * inv;
                n.y = 0.0f;
                n.z = d.z * inv;
                dot = r->m4 * n.x + r->mC * n.z;
                v = 2.0f * (*(f32 *)0x101F98 - (dot + *(f32 *)0x101F90) * *(f32 *)0x101F94);
                if (v > *(f32 *)0x101F98) {
                    v = *(f32 *)0x101F98;
                }
                if (!(v < *(f32 *)0x101F90) && v < *(f32 *)0x101F94) {
                    v = *(f32 *)0x101F94;
                }
                r->m20 = (dot + *(f32 *)0x101FA0) * (*(f32 *)0x101F90 * *(f32 *)0x101F9C);
                if (r->m20 > *(f32 *)0x101FA4) {
                    r->m20 = *(f32 *)0x101FA4;
                }
                r->m20 = *(f32 *)0x101FA4;
                zero.x = 0.0f;
                t = r->m10 * n.x + r->m18 * n.z;
                zero.y = 0.0f;
                zero.z = 0.0f;
                if (t > *(f32 *)0x101FA8) {
                    func_8010B470(v);
                } else if (t < *(f32 *)0x101FAC) {
                    func_8010B470(-v);
                }
            }
            return 0;
        }
    }
    return 0;
}
