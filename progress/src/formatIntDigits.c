extern u8 D_80028670[];
extern u8 D_80028684[];
u64 func_8011DB50(u64, u64);
u64 func_8011D5C0(u64, u64);
s64 func_8011CA50(s64, s64);
s64 func_8011D040(s64, s64);
void *memcpy(void *, const void *, unsigned int);

typedef struct {
    s64 quot;
    s64 rem;
} LLDiv;

#define LL(p) (*(s64 *)&(p)->unk_00)

/* Converts a 64-bit integer to digits in the spec's radix (decimal, octal or hex) into its output buffer, adding sign and zero padding as the format asks. */ void formatIntDigits(S_func_80118D24_arg0 *px, u8 conv)
{
    u8 buf[0x18];
    u8 *digits;
    u32 radix;
    s32 i;
    u64 ulval;

    digits = (conv == 'X') ? D_80028684 : D_80028670;
    radix = (conv == 'o') ? 8 : ((conv != 'x' && conv != 'X') ? 10 : 16);
    i = 0x18;
    ulval = LL(px);
    if ((conv == 'd' || conv == 'i') && LL(px) < 0) {
        ulval = -ulval;
    }
    if (ulval != 0 || px->unk_24 != 0) {
        u8 *p = &buf[--i];

        *p = digits[ulval % radix];
    }
    LL(px) = func_8011D5C0(ulval, radix);
    while (0 < LL(px) && 0 < i) {
        LLDiv qr;
        s64 denom = radix;
        s64 num = LL(px);

        qr.quot = func_8011CA50(num, denom);
        qr.rem = func_8011D040(num, denom);
        LL(px) = qr.quot;
        buf[--i] = digits[(u32)qr.rem];
    }
    px->unk_14 = 0x18 - i;
    memcpy(px->unk_08, &buf[i], px->unk_14);
    if (px->unk_14 < px->unk_24) {
        px->unk_10 = px->unk_24 - px->unk_14;
    }
    if (px->unk_24 < 0 && (px->unk_30 & 0x14) == 0x10) {
        if ((i = px->unk_28 - px->unk_0C - px->unk_10 - px->unk_14) > 0) {
            px->unk_10 += i;
        }
    }
}
