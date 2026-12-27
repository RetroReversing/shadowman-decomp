s32 updateOverlaysIfEnabled(s16);
extern s16 D_00209890[];
extern s32 currentLevel;
extern s8 gOverlayState[];

/* Sets the overlay mode byte (0x68) and resets five 180-tick counters (0x1C, 0x24, 0x2C,
   0x34, 0x3C) with their enable flags set to 1. It then calls updateOverlaysIfEnabled with the
   current level's entry and finally stores the byte at 0x6B, read before the reset, back
   into the mode byte. */
void resetOverlayState(s32 mode) {
    s8 *p;
    u8 savedByte;

    p = gOverlayState;
    savedByte = p[0x6B];
    *(s32 *)(p + 0x68) = mode & 0xFF;
    *(s32 *)(p + 0x2C) = 0xB4;
    *(s32 *)(p + 0x34) = 0xB4;
    *(s32 *)(p + 0x24) = 0xB4;
    *(s32 *)(p + 0x3C) = 0xB4;
    *(s32 *)(p + 0x1C) = 0xB4;
    *(s32 *)(p + 0x28) = 1;
    *(s32 *)(p + 0x30) = 1;
    *(s32 *)(p + 0x20) = 1;
    *(s32 *)(p + 0x38) = 1;
    *(s32 *)(p + 0x18) = 1;
    updateOverlaysIfEnabled(D_00209890[currentLevel * 26 + 4]);
    *(s32 *)(p + 0x68) = savedByte & 0xFF;
}
