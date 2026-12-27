extern void *menuLayoutBase;
extern s32 menuSlotTable[];
extern u8 gMenuState[];
void resetMenuTextBuffers(s32 *, s32);

/* Fills menuSlotTable with pointers into the menu layout block and resets the menu state bytes. */ void initMenuSlotTable(void) {
    s32 lastSlot;
    u8 *layout;
    u8 *menuState;
    s32 *slots;
    s32 firstSlot;

    layout = menuLayoutBase;
    firstSlot = *(s32 *)(layout + 8) + 0xF0;
    slots = menuSlotTable;
    slots[0] = firstSlot;
    menuState = gMenuState;
    slots[1] = *(s32 *)(layout + 8) + 0x118;
    slots[2] = *(s32 *)(layout + 8) + 0x140;
    slots[3] = *(s32 *)(layout + 8) + 0x190;
    slots[4] = *(s32 *)(layout + 8) + 0x1B8;
    slots[5] = *(s32 *)(layout + 8) + 0x1E0;
    slots[6] = *(s32 *)(layout + 8) + 0x208;
    slots[7] = *(s32 *)(layout + 8) + 0x230;
    slots[8] = *(s32 *)(layout + 8) + 0x258;
    slots[9] = *(s32 *)(layout + 8) + 0x280;
    slots[11] = *(s32 *)(layout + 8) + 0x2A8;
    slots[10] = *(s32 *)(layout + 8) + 0x2D0;
    slots[15] = *(s32 *)(layout + 8) + 0x2F8;
    lastSlot = *(s32 *)(layout + 8) + 0x3C0;
    menuState[0x3F2] = 1;
    menuState[0x3F1] = 2;
    menuState[0x3F4] = 3;
    menuState[0x3F3] = 0;
    slots[16] = lastSlot;
    menuState[0x3ED] = 0xA;
    menuState[0x3EE] = 7;
    menuState[0x3EF] = 5;
    resetMenuTextBuffers(slots, lastSlot);
}
