extern s32 resetMenuTextBuffers(s32 *);
extern s32 menuLayoutBase;
extern s32 gMenuState;
extern s32 menuSlotTable[];

/* Fills the menu slot table with addresses offset from the menu layout's base, sets the initial menu state bytes, and resets the text buffers. */
void layoutMenuSlots(void) {
    s32 *layout = (s32 *)menuLayoutBase;
    u8 *menuState;
    s32 menuBase;
    menuSlotTable[0] = layout[2] + 0xF0;
    menuSlotTable[1] = layout[2] + 0x118;
    menuSlotTable[2] = layout[2] + 0x140;
    menuSlotTable[3] = layout[2] + 0x190;
    menuSlotTable[4] = layout[2] + 0x1B8;
    menuSlotTable[5] = layout[2] + 0x1E0;
    menuSlotTable[6] = layout[2] + 0x208;
    menuSlotTable[12] = layout[2] + 0x320;
    menuSlotTable[13] = layout[2] + 0x370;
    menuSlotTable[14] = layout[2] + 0x348;
    menuSlotTable[15] = layout[2] + 0x398;
    menuState = (u8 *)&gMenuState;
    menuBase = layout[2];
    menuState[0x3F3] = 1;
    menuState[0x3F4] = 2;
    menuState[0x3F1] = 0;
    menuState[0x3F2] = 0;
    menuState[0x3ED] = 3;
    menuState[0x3EE] = 7;
    menuState[0x3EF] = 3;
    menuSlotTable[16] = menuBase + 0x3C0;
    resetMenuTextBuffers(menuSlotTable);
}
