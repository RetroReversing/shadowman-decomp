typedef struct { union { s64 ll; f64 ld; } v; u8 *s; s32 n0; s32 nz0; s32 n1; s32 nz1; s32 n2; s32 nz2; s32 prec; s32 width; s32 nchar; u32 flags; u8 qual; } Pft;
extern const u8 D_102690[];
extern const s32 D_102698[];
extern const u8 D_1026B0[];
extern u8 D_80028620[];
extern u8 D_80028644[];
u8 *func_80118778(const u8 *, s32);

#define ATOI(i, a) for (i = 0; *a >= '0' && *a <= '9'; a++) if (i < 999) i = i * 10 + *a - '0';
#define PUT(p, n) if (0 < (n)) { if ((arg = (*prout)(arg, p, n)) != 0) x.nchar += (n); else return x.nchar; }
#define PAD(m, n) if (0 < (n)) { s32 i, j = (n); for (; 0 < j; j -= i) { i = 32U < j ? 32U : j; PUT(m, i); } }
#define ARG(ap) (ap = (u8 *) ((((u32) ap + 3) & ~3) + 4), ((s32 *) ap)[-1])

/* printf-style formatter core: copies literal text through prout, parses each %-spec's flags, width, precision and length, formats it, and pads it. */ s32 formatPrintf(u8 *(*prout)(u8 *, const u8 *, s32), u8 *arg, const u8 *fmt, u8 *args) {
    Pft x;

    x.nchar = 0;
    while (1) {
        const u8 *s;
        s32 c;
        const u8 *t;
        u8 ac[32];

        s = fmt;
        for (c = *s; c != 0 && c != '%';) {
            c = *++s;
        }
        PUT(fmt, s - fmt);
        if (c == 0) {
            return x.nchar;
        }
        s++;
        x.flags = 0;
        for (; (t = func_80118778(D_102690, *s)) != 0; s++) {
            x.flags |= D_102698[t - D_102690];
        }
        if (*s == '*') {
            x.width = ARG(args);
            if (x.width < 0) {
                x.width = -x.width;
                x.flags |= 4;
            }
            s++;
        } else {
            ATOI(x.width, s);
        }
        if (*s != '.') {
            x.prec = -1;
        } else if (*++s == '*') {
            x.prec = ARG(args);
            s++;
        } else {
            ATOI(x.prec, s);
        }
        x.qual = func_80118778(D_1026B0, *s) ? *s++ : 0;
        if (x.qual == 'l' && *s == 'l') {
            x.qual = 'L';
            s++;
        }
        formatConversion((S_func_80118D24_arg0 *) &x, (s32 *) &args, *s, ac);
        x.width -= x.n0 + x.nz0 + x.n1 + x.nz1 + x.n2 + x.nz2;
        if (!(x.flags & 4)) {
            PAD(D_80028620, x.width);
        }
        PUT(ac, x.n0);
        PAD(D_80028644, x.nz0);
        PUT(x.s, x.n1);
        PAD(D_80028644, x.nz1);
        PUT(x.s + x.n1, x.n2);
        PAD(D_80028644, x.nz2);
        if (x.flags & 4) {
            PAD(D_80028620, x.width);
        }
        fmt = s + 1;
    }
}
