/* adapted from similar verified C in func_80288710 in Shadowman (matched), with its names changed by decompdecomp */
extern char D_212078[];
extern s32 D_8006A4FC;
extern void *D_8007AFF8;
s32 func_8026F760(f32);
void func_80109318();

void func_80289670(void) {
    u8 *__base_D_212078;
    __base_D_212078 = D_212078;
    if ((func_8026F760(*(f32 *)((((u8 *)D_8007AFF8)[0x40] * 0x6C) + __base_D_212078 + 0x10)) & 0xFF) == 1) {
        func_80109318(67, D_8006A4FC + 0x24, 0);
    }
}
