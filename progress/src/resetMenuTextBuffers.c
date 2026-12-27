extern u8 pendingLevel[];
extern s8 D_8007DC29;
extern s32 D_8007E014;
extern u8 D_8007E01D;
extern s32 D_8007E074;
void *menuListItemAt();
s32 memsetBytes();
void sendSaveRequest();
s32 strLen();

/* Clears the text buffer of every item in the menu list, then sends a save request and resets the menu state. */
void resetMenuTextBuffers(void) {
char *__repair_addr;

    s32 *item;
    s32 textLen;

    item = menuListItemAt(D_8007E074, D_8007E01D);
    while (item != 0) {
__repair_addr = (char *)((u8 *)item + pendingLevel[0x8E] * 4);

        textLen = strLen(*(s32 *)(__repair_addr));
        memsetBytes(*(s32 *)((u8 *)item + (pendingLevel[0x8E] << 2)), 0, textLen);
        item = (s32 *)item[0x34 / 4];
    }
    sendSaveRequest(0);
    D_8007DC29 = 0;
    D_8007E014 = 3;
}
