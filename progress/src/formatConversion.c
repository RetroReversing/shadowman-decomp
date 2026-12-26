#define VA4(ap) ({ s32 _a = (*(ap) + 3) & ~3; *(ap) = _a + 4; _a; })
#define VA8(ap) ({ s32 _a = (*(ap) + 7) & ~7; *(ap) = _a + 8; _a; })
#define LL(p) (*(s64 *)&(p)->unk_00)

/* Formats one printf conversion (%c %d %x %e %n %p %s %%) from the argument list into outBuf, using the parsed flags and length in state. */ void formatConversion(S_func_80118D24_arg0 *state, s32 *argPtr, u8 conv, u8 *outBuf)
{
    static void *cases[] = {
        &&case_c, &&case_d, &&case_x, &&case_e, &&case_n, &&case_p, &&case_s, &&case_percent, &&case_default
    };

    state->unk_0C = state->unk_10 = state->unk_14 = state->unk_18 = state->unk_1C = state->unk_20 = 0;

    if ((u32)(conv - '%') >= 'x' - '%' + 1) {
        goto case_default;
    }
    goto *jtbl_1026B8[conv - '%'];

    case_c:
        outBuf[state->unk_0C++] = *(u8 *)(VA4(argPtr) + 3);
        return;
    case_d:
        if (state->unk_34 == 'l') {
            LL(state) = *(s32 *)VA4(argPtr);
        } else if (state->unk_34 == 'L') {
            LL(state) = *(s64 *)VA8(argPtr);
        } else {
            LL(state) = *(s32 *)VA4(argPtr);
        }
        if (state->unk_34 == 'h') {
            LL(state) = (s16)LL(state);
        }
        if (LL(state) < 0) {
            outBuf[state->unk_0C++] = '-';
        } else if (state->unk_30 & 2) {
            outBuf[state->unk_0C++] = '+';
        } else if (state->unk_30 & 1) {
            outBuf[state->unk_0C++] = ' ';
        }
        state->unk_08 = &outBuf[state->unk_0C];
        formatIntDigits(state, conv);
        return;
    case_x:
        if (state->unk_34 == 'l') {
            LL(state) = *(s32 *)VA4(argPtr);
        } else if (state->unk_34 == 'L') {
            LL(state) = *(s64 *)VA8(argPtr);
        } else {
            LL(state) = *(s32 *)VA4(argPtr);
        }
        if (state->unk_34 == 'h') {
            LL(state) = (u16)LL(state);
        } else if (state->unk_34 == 0) {
            LL(state) = (u32)LL(state);
        }
        if (state->unk_30 & 8) {
            outBuf[state->unk_0C++] = '0';
            if (conv == 'x' || conv == 'X') {
                outBuf[state->unk_0C++] = conv;
            }
        }
        state->unk_08 = &outBuf[state->unk_0C];
        formatIntDigits(state, conv);
        return;
    case_e:
        *(f64 *)&state->unk_00 = *(f64 *)VA8(argPtr);
        if (*(u16 *)&state->unk_00 & 0x8000) {
            outBuf[state->unk_0C++] = '-';
        } else if (state->unk_30 & 2) {
            outBuf[state->unk_0C++] = '+';
        } else if (state->unk_30 & 1) {
            outBuf[state->unk_0C++] = ' ';
        }
        state->unk_08 = &outBuf[state->unk_0C];
        formatFloatDigits(state, conv);
        return;
    case_n:
        if (state->unk_34 == 'h') {
            **(s16 **)VA4(argPtr) = state->unk_2C;
        } else if (state->unk_34 == 'l') {
            **(s32 **)VA4(argPtr) = state->unk_2C;
        } else if (state->unk_34 == 'L') {
            **(s64 **)VA4(argPtr) = (u32)state->unk_2C;
        } else {
            **(s32 **)VA4(argPtr) = state->unk_2C;
        }
        return;
    case_p:
        LL(state) = (s32)*(void **)VA4(argPtr);
        state->unk_08 = &outBuf[state->unk_0C];
        formatIntDigits(state, 'x');
        return;
    case_s:
        state->unk_08 = *(u8 **)VA4(argPtr);
        state->unk_14 = strLen(state->unk_08);
        if (state->unk_24 >= 0 && state->unk_14 > state->unk_24) {
            state->unk_14 = state->unk_24;
        }
        return;
    case_percent:
        outBuf[state->unk_0C++] = '%';
        return;
    case_default:
        outBuf[state->unk_0C++] = conv;
}
