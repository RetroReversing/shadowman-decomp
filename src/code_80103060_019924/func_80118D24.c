#include "decompdecomp_sync_2b4ba722e1cf89bcab66.h"
#line 1 "func.c"
#define VA4(ap) ({ s32 _a = (*(ap) + 3) & ~3; *(ap) = _a + 4; _a; })
#define VA8(ap) ({ s32 _a = (*(ap) + 7) & ~7; *(ap) = _a + 8; _a; })
#define LL(p) (*(s64 *)&(p)->unk_00)

void func_80118D24(S_func_80118D24_arg0 *px, s32 *pap, u8 code, u8 *ac)
{
    static void *cases[] = {
        &&case_c, &&case_d, &&case_x, &&case_e, &&case_n, &&case_p, &&case_s, &&case_percent, &&case_default
    };

    px->unk_0C = px->unk_10 = px->unk_14 = px->unk_18 = px->unk_1C = px->unk_20 = 0;

    if ((u32)(code - '%') >= 'x' - '%' + 1) {
        goto case_default;
    }
    goto *jtbl_1026B8[code - '%'];

    case_c:
        ac[px->unk_0C++] = *(u8 *)(VA4(pap) + 3);
        return;
    case_d:
        if (px->unk_34 == 'l') {
            LL(px) = *(s32 *)VA4(pap);
        } else if (px->unk_34 == 'L') {
            LL(px) = *(s64 *)VA8(pap);
        } else {
            LL(px) = *(s32 *)VA4(pap);
        }
        if (px->unk_34 == 'h') {
            LL(px) = (s16)LL(px);
        }
        if (LL(px) < 0) {
            ac[px->unk_0C++] = '-';
        } else if (px->unk_30 & 2) {
            ac[px->unk_0C++] = '+';
        } else if (px->unk_30 & 1) {
            ac[px->unk_0C++] = ' ';
        }
        px->unk_08 = &ac[px->unk_0C];
        func_80119190(px, code);
        return;
    case_x:
        if (px->unk_34 == 'l') {
            LL(px) = *(s32 *)VA4(pap);
        } else if (px->unk_34 == 'L') {
            LL(px) = *(s64 *)VA8(pap);
        } else {
            LL(px) = *(s32 *)VA4(pap);
        }
        if (px->unk_34 == 'h') {
            LL(px) = (u16)LL(px);
        } else if (px->unk_34 == 0) {
            LL(px) = (u32)LL(px);
        }
        if (px->unk_30 & 8) {
            ac[px->unk_0C++] = '0';
            if (code == 'x' || code == 'X') {
                ac[px->unk_0C++] = code;
            }
        }
        px->unk_08 = &ac[px->unk_0C];
        func_80119190(px, code);
        return;
    case_e:
        *(f64 *)&px->unk_00 = *(f64 *)VA8(pap);
        if (*(u16 *)&px->unk_00 & 0x8000) {
            ac[px->unk_0C++] = '-';
        } else if (px->unk_30 & 2) {
            ac[px->unk_0C++] = '+';
        } else if (px->unk_30 & 1) {
            ac[px->unk_0C++] = ' ';
        }
        px->unk_08 = &ac[px->unk_0C];
        func_80119470(px, code);
        return;
    case_n:
        if (px->unk_34 == 'h') {
            **(s16 **)VA4(pap) = px->unk_2C;
        } else if (px->unk_34 == 'l') {
            **(s32 **)VA4(pap) = px->unk_2C;
        } else if (px->unk_34 == 'L') {
            **(s64 **)VA4(pap) = (u32)px->unk_2C;
        } else {
            **(s32 **)VA4(pap) = px->unk_2C;
        }
        return;
    case_p:
        LL(px) = (s32)*(void **)VA4(pap);
        px->unk_08 = &ac[px->unk_0C];
        func_80119190(px, 'x');
        return;
    case_s:
        px->unk_08 = *(u8 **)VA4(pap);
        px->unk_14 = str_len(px->unk_08);
        if (px->unk_24 >= 0 && px->unk_14 > px->unk_24) {
            px->unk_14 = px->unk_24;
        }
        return;
    case_percent:
        ac[px->unk_0C++] = '%';
        return;
    case_default:
        ac[px->unk_0C++] = code;
}

