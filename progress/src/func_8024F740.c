s32 randomInt();
extern u8 paletteIndexMap[];

void func_8024F740(void) {
    u8 *p = paletteIndexMap;
    p[0x20] = ((randomInt() & 0x3F) == 0x2A) ? 0x20 : 0xCD;
}
