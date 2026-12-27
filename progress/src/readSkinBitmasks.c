s8 readStreamU8(s32);
extern u8 *activeSkin;
extern s32 entityStream;

/* Reads one bitmask per skin part from the entity stream, one bit per vertex rounded up to whole bytes, and returns the next free offset. */ s32 readSkinBitmasks(s32 startOffset) {
    s32 part;
    s32 byteIndex;
    s32 offset;

    offset = startOffset;
    part = 0;
    if (part < *(s16 *)(activeSkin + 0x20)) {
        do {
            part++;
        } while (part < *(s16 *)(activeSkin + 0x20));
    }
    part = 0;
    for (; part < *(s16 *)(activeSkin + 0x20); part++) {

            byteIndex = 0;
            *(s32 *)(*(u8 **)(activeSkin + 8) + part * 0x28 + 0x20) = offset;
            while (byteIndex < (*(s16 *)(activeSkin + 0x20) + 7) / 8) {
                *(s8 *)(*(u8 **)(*(u8 **)(activeSkin + 8) + part * 0x28 + 0x20) + byteIndex) = readStreamU8(entityStream);
                byteIndex++;
            }
            offset += (*(s16 *)(activeSkin + 0x20) + 7) / 8;
}
    return offset;
}
