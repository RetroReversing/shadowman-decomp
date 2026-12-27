typedef struct { int pad[2]; char *p; } S;
extern void resetMenuTextBuffers(int *, char *);
extern S *D_8007DB68;
extern char gMenuState[];
extern int menuSlotTable[];

/* Points the menu slot table at an alternate menu's text and layout entries, sets its default state bytes, and resets the text buffers. */ void initAltMenuSlots(void) {
    char *textBuffer;
    menuSlotTable[0] = (int)(D_8007DB68->p + 0x168);
    menuSlotTable[1] = (int)(D_8007DB68->p + 0x190);
    menuSlotTable[2] = (int)(D_8007DB68->p + 0x1B8);
    menuSlotTable[3] = (int)(D_8007DB68->p + 0x208);
    menuSlotTable[4] = (int)(D_8007DB68->p + 0x230);
    menuSlotTable[5] = (int)(D_8007DB68->p + 0x258);
    menuSlotTable[6] = (int)(D_8007DB68->p + 0x280);
    menuSlotTable[7] = (int)(D_8007DB68->p + 0x2A8);
    menuSlotTable[8] = (int)(D_8007DB68->p + 0x2D0);
    textBuffer = D_8007DB68->p + 0x2F8;
    menuSlotTable[15] = (int)textBuffer;
    menuSlotTable[16] = 0;
    gMenuState[0x3F4] = 2;
    gMenuState[0x3F1] = 1;
    gMenuState[0x3ED] = 9;
    gMenuState[0x3EE] = 7;
    gMenuState[0x3F2] = 0;
    gMenuState[0x3F3] = 0;
    gMenuState[0x3EF] = 5;
    resetMenuTextBuffers(menuSlotTable, textBuffer);
}
