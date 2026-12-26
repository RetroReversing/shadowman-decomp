extern void setVideoMode(u16);
extern char D_2D7DD0[];
extern u16 D_80000322;
extern s8 D_8002C1BC;
extern void *D_80052778;
extern s32 currentVideoMode;

void func_802DA970(void) {
    s32 i;

    if (currentVideoMode != D_80000322) {
        setVideoMode(D_80000322);
        i = 0x989680;
        while (i--) {
        }
    }
    D_8002C1BC = 1;
    D_80052778 = D_2D7DD0;
}
