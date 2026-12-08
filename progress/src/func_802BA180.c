extern u8 D_2177EC[];

s32 func_802BA180(s32 arg0) {
    u8 *base = D_2177EC;
    u8 *obj = *(u8 **)(base + (arg0 << 5) + 8);
    return *(s32 *)(obj + 4);
}
