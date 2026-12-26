extern char fragScroll[];
extern char paletteIndexMap[];

void func_80241E6C(void) {
    s32 i;
    for (i = 0; i < 0x100; i++) {
        paletteIndexMap[i] = i;
        fragScroll[i + 0xC] = 2;
    }
}
