extern unsigned char D_00102F00[];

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
    (count) = 32 - (D_00102F00[__xr >> __a] + __a); \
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

static inline void divideRemainder(u64 n, u64 d, DIu *rem)
{
    DIu num, den;
    u32 n1, n0, d1, d0, q0, q1, bm, b;
    u32 m1, m0, n2, low, remHigh, remLow;
    u64 product;

    num.ll = n;
    den.ll = d;
    d0 = den.s.low;
    d1 = den.s.high;
    n0 = num.s.low;
    n1 = num.s.high;

    if (d1 == 0) {
        if (d0 > n1) {
            CLZ(bm, d0);
            if (bm != 0) {
                d0 <<= bm;
                n1 = (n1 << bm) | (n0 >> (32 - bm));
                n0 <<= bm;
            }
        } else {
            if (d0 == 0) {
                d0 = 1U / d1;
            }
            CLZ(bm, d0);
            b = 32 - bm;
            if (bm == 0) {
                n1 -= d0;
            } else {
                d0 <<= bm;
                n2 = n1 >> b;
                n1 = (n1 << bm) | (n0 >> b);
                n0 <<= bm;
                UDIV(q1, n1, n2, n1, d0);
            }
        }
        UDIV(q0, n0, n1, n0, d0);
        if (rem != 0) {
            remLow = n0 >> bm;
            remHigh = 0;
            goto store;
        }
    } else if (d1 > n1) {
        rem->s.high = n1;
        rem->s.low = n0;
    } else {
        CLZ(bm, d1);
        b = 32 - bm;
        if (bm == 0) {
            low = n0 - d0;
            if (n1 > d1 || n0 >= d0) {
                n1 = (n1 - d1) - (n0 < low);
                n0 = low;
            }
            if (rem != 0) {
                remLow = n0;
                remHigh = n1;
                goto store;
            }
        } else {
            d1 = (d1 << bm) | (d0 >> b);
            d0 <<= bm;
            n2 = n1 >> b;
            n1 = (n1 << bm) | (n0 >> b);
            n0 <<= bm;
            UDIV(q0, n1, n2, n1, d1);
            do { do { do { do { product = (u64)q0 * (u64)d0; } while (0); } while (0); } while (0); } while (0);
            m1 = product >> 32;
            m0 = product;
            if (m1 > n1 || (m1 == n1 && m0 > n0)) {
                low = m0 - d0;
                m1 = (m1 - d1) - (m0 < low);
                m0 = low;
            }
            low = n0 - m0;
            if (rem != 0) {
                n1 = (n1 - m1) - (n0 < low);
                remLow = (n1 << b) | (low >> bm);
                remHigh = n1 >> bm;
                goto store;
            }
        }
    }
    return;
store:
    rem->s.high = remHigh;
    rem->s.low = remLow;
}

u64 func_8011DB50(u64 n, u64 d)
{
    DIu rem;
    divideRemainder(n, d, &rem);
    return rem.ll;
}
