/* adapted from similar verified C in func_80288710 in Shadowman (matched), with its names changed by decompdecomp */
extern char gWeaponTable[];
extern s32 gPlayerMotion;
extern void *gPlayerActor;
s32 func_8026F760(f32);
void playPositionalSound();

void func_80282294(void) {
    u8 *__base_D_212078;
    __base_D_212078 = gWeaponTable;
    if ((func_8026F760(*(f32 *)((((u8 *)gPlayerActor)[0x40] * 0x6C) + __base_D_212078 + 0x10)) & 0xFF) == 1) {
        playPositionalSound(67, gPlayerMotion + 0x24, 0);
    }
}
