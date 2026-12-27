typedef struct { s8 a, b, c; } T3;
extern T3 D_2D70E0;
extern u8 D_8007DC06;
extern void setTextWindowHoldFlags(void *);
extern s32 menuListCount(s32);

/* Picks a hold flag from a three-entry table using the menu list's count, then sets the text window hold flags. */ void setMenuListHoldFlag(void *menu) {
    T3 flagTable = D_2D70E0;
    u8 flagIndex = menuListCount(*(s32 *)((u8 *)menu + 0x28)) - 1;
    D_8007DC06 = ((s8 *)&flagTable)[flagIndex];
    setTextWindowHoldFlags(menu);
}
