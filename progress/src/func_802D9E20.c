extern u8 pendingLevel[];
extern s8 D_8007DC29;
extern s32 D_8007E014;
extern u8 D_8007E01D;
extern s32 D_8007E074;
void *menuListItemAt();
s32 memsetBytes();
s32 func_802DA5CC();
s32 strLen();

void func_802D9E20(void) {
char *__repair_addr;

    s32 *p;
    s32 len;

    p = menuListItemAt(D_8007E074, D_8007E01D);
    while (p != 0) {
__repair_addr = (char *)((u8 *)p + pendingLevel[0x8E] * 4);

        len = strLen(*(s32 *)(__repair_addr));
        memsetBytes(*(s32 *)((u8 *)p + (pendingLevel[0x8E] << 2)), 0, len);
        p = (s32 *)p[0x34 / 4];
    }
    func_802DA5CC(0);
    D_8007DC29 = 0;
    D_8007E014 = 3;
}
