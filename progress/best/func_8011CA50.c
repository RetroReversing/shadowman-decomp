extern unsigned char D_00102C00[];

#define CLZ(count, x) do { \
    u32 __xr = (u32)(x); \
    u32 __a; \
    if (!(0xffffU < __xr)) { \
        if (0x100U <= __xr) __a = 8; \
        else __a = 0; \
    } else { \
        if (!(0xffffffU < __xr)) __a = 16; \
        else __a = 24; \
    } \
    (count) = 32 - (D_00102C00[__xr >> __a] + __a); \
} while (0)

#define UDIV(q, r, n1, n0, d) { \
    u32 __d1 = (u32)(d) >> 16; \
    u32 __d0 = (u32)(d) & 0xffffU; \
    u32 __q1 = (u32)(n1) / __d1; \
    u32 __r1 = (u32)(n1) % __d1; \
    u32 __m = __q1 * __d0; \
    u32 __q0, __r0; \
    __r1 = (__r1 << 16) | ((u32)(n0) >> 16); \
    if (__r1 < __m) { \
        __q1--; __r1 += (u32)(d); \
        if (__r1 >= (u32)(d)) { \
            if (__r1 < __m) { __q1--; __r1 += (u32)(d); } \
        } \
    } \
    __r1 -= __m; \
    __q0 = __r1 / __d1; \
    __r0 = __r1 % __d1; \
    __m = __q0 * __d0; \
    __r0 = (__r0 << 16) | ((u32)(n0) & 0xffffU); \
    if (__r0 < __m) { \
        __q0--; __r0 += (u32)(d); \
        if (__r0 >= (u32)(d)) { \
            if (__r0 < __m) { __q0--; __r0 += (u32)(d); } \
        } \
    } \
    __r0 -= __m; \
    (q) = (__q1 << 16) | __q0; \
    (r) = __r0; \
}

typedef union { u64 ll; struct { u32 high; u32 low; } s; } DIu;

s64 func_8011CA50(s64 n, s64 d) {
    DIu nn, dd;
    u32 d1, d0, n1, n0;
    u32 q0, q1, b, bm;
    DIu ww;
    u32 temp;
    s32 negate = 0;

    if (n < 0) {
        negate = -1;
        n = -n;
    }
    if (d < 0) {
        negate = ~negate;
        d = -d;
    }
    nn.ll = n;
    dd.ll = d;
    d0 = dd.s.low;
    n1 = nn.s.high;
    d1 = dd.s.high;
    n0 = nn.s.low;

    if (d1 == 0) {
        if (d0 > n1) {
            CLZ(bm, d0);
            if (bm != 0) {
                d0 = d0 << bm;
                n1 = (n1 << bm) | (n0 >> (32 - bm));
                n0 = n0 << bm;
            }
            UDIV(q0, n0, n1, n0, d0);
            q1 = 0;
        } else {
            if (d0 == 0) d0 = 1 / d0;
            CLZ(bm, d0);
            if (bm == 0) {
                n1 -= d0;
                q1 = 1;
            } else {
                u32 n2;
                b = 32 - bm;
                d0 = d0 << bm;
                n2 = n1 >> b;
                temp = (n1 << bm) | (n0 >> b);
                n1 = temp;
                n0 = n0 << bm;
                do { UDIV(q1, n1, n2, n1, d0); } while (0);
            }
            UDIV(q0, n0, n1, n0, d0);
        }
    } else {
        if (d1 > n1) {
            q0 = 0;
            q1 = 0;
        } else {
            CLZ(bm, d1);
            if (bm == 0) {
                if (n1 > d1 || n0 >= d0) {
                    q0 = 1;
                    n1 -= d1;
                    n0 -= d0;
                } else {
                    q0 = 0;
                }
                q1 = 0;
            } else {
                u32 m1, m0, n2;
                u64 prod;
                b = 32 - bm;
                d1 = (d1 << bm) | (d0 >> b);
                d0 = d0 << bm;
                n2 = n1 >> b;
                n1 = (n1 << bm) | (n0 >> b);
                n0 = n0 << bm;
                UDIV(q0, n1, n2, n1, d1);
                prod = (u64)q0 * (u64)d0;
                m1 = (u32)(prod >> 32);
                m0 = (u32)prod;
                if (m1 > n1 || (m1 == n1 && m0 > n0)) {
                    m0 -= d0;
                    q0--;
                    m1 -= d1;
                }
                q1 = 0;
            }
        }
    }
    ww.s.low = q0;
    ww.s.high = q1;
    if (negate) {
        return -ww.ll;
    }
    return ww.ll;
}
