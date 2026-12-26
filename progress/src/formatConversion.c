#define VA4(ap) ({ s32 _a = (*(ap) + 3) & ~3; *(ap) = _a + 4; _a; })
#define VA8(ap) ({ s32 _a = (*(ap) + 7) & ~7; *(ap) = _a + 8; _a; })
#define LL(p) (*(s64 *)&(p)->unk_00)

/* Formats one printf conversion (%c %d %x %e %n %p %s %%) for formatPrintf: reads its argument from argp, writes any sign or prefix into buf, and fills spec's digit or string fields. */
void formatConversion(S_func_80118D24_arg0 *spec, s32 *argp, u8 conv, u8 *buf)
{
    static void *cases[] = {
        &&case_c, &&case_d, &&case_x, &&case_e, &&case_n, &&case_p, &&case_s, &&case_percent, &&case_default
    };

    spec->unk_0C = spec->unk_10 = spec->unk_14 = spec->unk_18 = spec->unk_1C = spec->unk_20 = 0;

    if ((u32)(conv - '%') >= 'x' - '%' + 1) {
        goto case_default;
    }
    goto *jtbl_1026B8[conv - '%'];

    case_c:
        buf[spec->unk_0C++] = *(u8 *)(VA4(argp) + 3);
        return;
    case_d:
        if (spec->unk_34 == 'l') {
            LL(spec) = *(s32 *)VA4(argp);
        } else if (spec->unk_34 == 'L') {
            LL(spec) = *(s64 *)VA8(argp);
        } else {
            LL(spec) = *(s32 *)VA4(argp);
        }
        if (spec->unk_34 == 'h') {
            LL(spec) = (s16)LL(spec);
        }
        if (LL(spec) < 0) {
            buf[spec->unk_0C++] = '-';
        } else if (spec->unk_30 & 2) {
            buf[spec->unk_0C++] = '+';
        } else if (spec->unk_30 & 1) {
            buf[spec->unk_0C++] = ' ';
        }
        spec->unk_08 = &buf[spec->unk_0C];
        formatIntDigits(spec, conv);
        return;
    case_x:
        if (spec->unk_34 == 'l') {
            LL(spec) = *(s32 *)VA4(argp);
        } else if (spec->unk_34 == 'L') {
            LL(spec) = *(s64 *)VA8(argp);
        } else {
            LL(spec) = *(s32 *)VA4(argp);
        }
        if (spec->unk_34 == 'h') {
            LL(spec) = (u16)LL(spec);
        } else if (spec->unk_34 == 0) {
            LL(spec) = (u32)LL(spec);
        }
        if (spec->unk_30 & 8) {
            buf[spec->unk_0C++] = '0';
            if (conv == 'x' || conv == 'X') {
                buf[spec->unk_0C++] = conv;
            }
        }
        spec->unk_08 = &buf[spec->unk_0C];
        formatIntDigits(spec, conv);
        return;
    case_e:
        *(f64 *)&spec->unk_00 = *(f64 *)VA8(argp);
        if (*(u16 *)&spec->unk_00 & 0x8000) {
            buf[spec->unk_0C++] = '-';
        } else if (spec->unk_30 & 2) {
            buf[spec->unk_0C++] = '+';
        } else if (spec->unk_30 & 1) {
            buf[spec->unk_0C++] = ' ';
        }
        spec->unk_08 = &buf[spec->unk_0C];
        formatFloatDigits(spec, conv);
        return;
    case_n:
        if (spec->unk_34 == 'h') {
            **(s16 **)VA4(argp) = spec->unk_2C;
        } else if (spec->unk_34 == 'l') {
            **(s32 **)VA4(argp) = spec->unk_2C;
        } else if (spec->unk_34 == 'L') {
            **(s64 **)VA4(argp) = (u32)spec->unk_2C;
        } else {
            **(s32 **)VA4(argp) = spec->unk_2C;
        }
        return;
    case_p:
        LL(spec) = (s32)*(void **)VA4(argp);
        spec->unk_08 = &buf[spec->unk_0C];
        formatIntDigits(spec, 'x');
        return;
    case_s:
        spec->unk_08 = *(u8 **)VA4(argp);
        spec->unk_14 = strLen(spec->unk_08);
        if (spec->unk_24 >= 0 && spec->unk_14 > spec->unk_24) {
            spec->unk_14 = spec->unk_24;
        }
        return;
    case_percent:
        buf[spec->unk_0C++] = '%';
        return;
    case_default:
        buf[spec->unk_0C++] = conv;
}
