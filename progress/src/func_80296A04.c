extern char D_8002C63C[];

s32 func_80296A04(s32 arg0) {
    char *p = D_8002C63C;
    return *(s32 *)(p + (arg0 * 0x10) + 4);
}
