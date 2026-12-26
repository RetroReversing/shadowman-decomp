extern char gWeaponTable[];
extern s32 gPlayerMotion;
extern void *gPlayerActor;
s32 func_8026F760(f32);
void playPositionalSound();

void func_80288710(void) {
    u8 *__base_D_212078;
    __base_D_212078 = gWeaponTable;
    if ((func_8026F760(*(f32 *)((((u8 *)gPlayerActor)[0x40] * 0x6C) + __base_D_212078 + 0x10)) & 0xFF) == 1) {
        playPositionalSound(0x4E, gPlayerMotion + 0x24, 0);
    }
}
