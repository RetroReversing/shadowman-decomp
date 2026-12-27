typedef struct { int pad[2]; char *p; } S;
extern void resetMenuTextBuffers(int *, int, char *);
extern S *D_8007DB68;
extern char gMenuState[];
extern int menuSlotTable[];

/* Points the menu slot table at the menu's text and layout entries, sets the default menu state bytes, and resets the text buffers. */ void initMenuSlotsAndText(void) {
    char *textBuffer;
    int slotCount = 3;
    menuSlotTable[0] = (int)(D_8007DB68->p + 0x168);
    menuSlotTable[1] = (int)(D_8007DB68->p + 0x190);
    menuSlotTable[2] = (int)(D_8007DB68->p + 0x1B8);
    menuSlotTable[3] = (int)(D_8007DB68->p + 0x208);
    menuSlotTable[4] = (int)(D_8007DB68->p + 0x230);
    menuSlotTable[5] = (int)(D_8007DB68->p + 0x258);
    menuSlotTable[6] = (int)(D_8007DB68->p + 0x280);
    menuSlotTable[12] = (int)(D_8007DB68->p + 0x320);
    menuSlotTable[13] = (int)(D_8007DB68->p + 0x370);
    menuSlotTable[14] = (int)(D_8007DB68->p + 0x348);
    textBuffer = D_8007DB68->p + 0x398;
    menuSlotTable[15] = (int)textBuffer;
    menuSlotTable[16] = 0;
    gMenuState[0x3F3] = 1;
    gMenuState[0x3F4] = 2;
    gMenuState[0x3F1] = 0;
    gMenuState[0x3F2] = 0;
    gMenuState[0x3ED] = slotCount;
    gMenuState[0x3EE] = 7;
    gMenuState[0x3EF] = slotCount;
    resetMenuTextBuffers(menuSlotTable, slotCount, textBuffer);
}
