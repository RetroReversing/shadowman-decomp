extern char effectPartTexTable[];

s32 func_80296A04(s32 arg0) {
    char *p = effectPartTexTable;
    return *(s32 *)(p + (arg0 * 0x10) + 4);
}
