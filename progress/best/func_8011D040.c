extern unsigned char D_102D00[];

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
    (count) = 32 - (D_102D00[__xr >> __a] + __a); \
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

static inline void remainderWords(DIu *r, u32 n1, u32 n0, u32 d1, u32 d0)
{
    u32 bm, b, q, high, low;
    u32 m1, m0, n2;
    u64 product;

    if (d1 == 0) {
        if (n1 < d0) {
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
                UDIV(q, n1, n2, n1, d0);
            }
        }
        UDIV(q, n0, n1, n0, d0);
        if (r != NULL) {
            high = 0;
            low = n0 >> bm;
            goto commit;
        }
    } else if (n1 < d1) {
        if (r != NULL) {
            r->s.high = n1;
            r->s.low = n0;
        }
    } else {
        CLZ(bm, d1);
        b = 32 - bm;
        if (bm == 0) {
            if (n1 > d1 || n0 >= d0) {
                u32 lo = n0 - d0;
                n1 = n1 - d1 - (n0 < lo);
                n0 = lo;
            }
            if (r != NULL) {
                high = n1;
                low = n0;
                goto commit;
            }
        } else {
            d1 = (d1 << bm) | (d0 >> b);
            d0 <<= bm;
            n2 = n1 >> b;
            n1 = (n1 << bm) | (n0 >> b);
            n0 <<= bm;
            UDIV(q, n1, n2, n1, d1);
            product = (u64)q * d0;
            m1 = product >> 32;
            m0 = product;
            if (m1 > n1 || (m1 == n1 && m0 > n0)) {
                u32 lo = m0 - d0;
                m1 = m1 - d1 - (m0 < lo);
                m0 = lo;
            }
            if (r != NULL) {
                u32 lo = n0 - m0;
                n1 = n1 - m1 - (n0 < lo);
                high = n1 >> bm;
                low = (n1 << b) | (lo >> bm);
commit:
                r->s.high = high;
                r->s.low = low;
            }
        }
    }
}

s64 func_8011D040(s64 n, s64 d)
{
    DIu numerator, divisor, result;
    u32 hi, lo;
    s32 negate = 0;

    numerator.ll = n;
    divisor.ll = d;
    if ((s32)numerator.s.high < 0) {
        negate = -1;
        lo = -numerator.s.low;
        hi = -numerator.s.high - (lo != 0);
        numerator.s.high = hi;
        numerator.s.low = lo;
    }
    if ((s32)divisor.s.high < 0) {
        lo = -divisor.s.low;
        hi = -divisor.s.high - (lo != 0);
        divisor.s.high = hi;
        divisor.s.low = lo;
    }
    remainderWords(&result, numerator.s.high, numerator.s.low, divisor.s.high, divisor.s.low);
    if (negate != 0) {
        lo = -result.s.low;
        hi = -result.s.high - (lo != 0);
        result.s.high = hi;
        result.s.low = lo;
    }
    return result.ll;
}
