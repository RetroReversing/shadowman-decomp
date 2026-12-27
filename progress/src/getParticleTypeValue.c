extern char effectPartTexTable[];

s32 getParticleTypeValue(s32 arg0) {
    char *p = effectPartTexTable;
    return *(s32 *)(p + (arg0 * 0x10) + 4);
}
