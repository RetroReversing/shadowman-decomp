s32 allocZeroedBlock(s32 arg0, s32 arg1, s32 arg2);
extern u8 *activeSkin;

/* For each skin entry with no mask yet, allocates a bitmap (one bit per entry in the skin) from one shared block and fills it with 0xFF. */ void initSkinMasks(void)
{
    s32 entryIdx;
    s32 byteIdx;
    s32 maskBytes;
    u8 *maskCursor;

    maskBytes = 0;
    for (entryIdx = 0; entryIdx < *(s16 *)(activeSkin + 0x20); entryIdx++) {
        if (*(s32 *)(*(u8 **)(activeSkin + 8) + entryIdx * 0x28 + 0x20) == 0) {
            maskBytes += (*(s16 *)(activeSkin + 0x20) + 7) / 8;
        }
    }
    if (maskBytes != 0) {
        maskCursor = (u8 *)allocZeroedBlock(maskBytes, 2, 0);
        for (entryIdx = 0; entryIdx < *(s16 *)(activeSkin + 0x20); entryIdx++) {
            if (*(s32 *)(*(u8 **)(activeSkin + 8) + entryIdx * 0x28 + 0x20) == 0) {
                *(u8 **)(*(u8 **)(activeSkin + 8) + entryIdx * 0x28 + 0x20) = maskCursor;
                byteIdx = 0;
                while (byteIdx < (*(s16 *)(activeSkin + 0x20) + 7) / 8) {
                    *(*(u8 **)(*(u8 **)(activeSkin + 8) + entryIdx * 0x28 + 0x20) + byteIdx) = 0xFF;
                    byteIdx++;
                }
                maskCursor += (*(s16 *)(activeSkin + 0x20) + 7) / 8;
            }
        }
    }
}
