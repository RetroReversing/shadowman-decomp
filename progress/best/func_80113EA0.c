extern s32 func_80113F30(void);
extern s32 func_801176C0(s32);
extern u8 D_800276E0;
extern s32 D_A4500000;

s32 func_80113EA0(s32 arg0, s32 arg1) {
    u8 *flag = (u8 *)0x800276E0;
    s32 address = arg0;
    s32 offset;
    s32 result;
    if (*flag != 0) address -= 0x2000;
    offset = (arg0 + arg1) & 0x1FFF;
    if (offset == 0) *flag = 1;
    else *flag = 0;
    if (func_80113F30() != 0) return -1;
    result = func_801176C0(address);
    D_A4500000 = result;
    *(volatile s32 *)0xA4500004 = arg1;
    return 0;
}
