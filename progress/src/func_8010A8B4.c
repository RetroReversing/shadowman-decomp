extern u8 D_8001FDF3;

s32 func_8010A8B4(void) {
    D_8001FDF3 ^= 1;
    return (u8)D_8001FDF3 + 0x139;
}
