s32 func_80221614(u8 *, s32, s32, s32, s32, s32, s32, s32);

typedef struct S_func_802212C0_sp20 {
    u16 unk_00;
    u16 unk_02;
    u32 unk_04;
} S_func_802212C0_sp20;

void func_802212C0(u8 *arg0, s32 arg1, u8 *arg2, u16 arg3, u16 arg4, u8 arg5, u8 arg6, u8 arg7, u8 arg8) {
    
    s16 i;
    u8 c;
    unsigned char temp;
    S_func_802212C0_sp20 sp20;

    sp20.unk_00 = arg3;
    i = 0;
    if (arg1 <= 0) goto done;
    sp20.unk_04 = arg5 & 0xFF;
    goto read_char;
    do {
read_char:
        c = *arg2;
        if (c == 0) break;
        if (c == 0xA) {
            arg3 = sp20.unk_00;
            arg4 = (u16)(arg4 + (arg0[0] & 0x7F));
        } else {
            temp = (unsigned char)(c - 0x20);
            arg3 += func_80221614(arg0, (s16)arg3, (s16)arg4, temp, sp20.unk_04, arg6 & 0xFF, arg7 & 0xFF, arg8 & 0xFF);
        }
        arg2++;
    } while (++i < arg1);
done: ;
}
