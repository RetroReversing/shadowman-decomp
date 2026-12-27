extern s32 linkEffectNode(u32 *);
extern char effectSlotTable[];
extern s32 effectPoolCount;
extern s32 gEffectWordCursor;

/* Claims the next effect slot (up to 0x180) and fills it in; the slot's budget cost depends on its segment count and mode. */
void allocEffectSlot(s32 kind, s32 primary, s32 secondary, u8 segCount, u8 mode, u32 *header) {
    u32 headerWord;
    u32 hiBits;
    u32 countBits;
    u8 *slot;

    if (effectPoolCount < 0x180) {
        slot = effectSlotTable + effectPoolCount * 0x18;
        linkEffectNode(header);
        headerWord = *header;
        hiBits = headerWord >> 16;
        countBits = hiBits & 0x7f;
        if (!(hiBits & 1)) {
            u32 cleared = headerWord & 0xFF80FFFF;
            u32 field = (countBits | 1) << 16;
            s32 cursor = gEffectWordCursor;
            *header = cleared | field;
            gEffectWordCursor = cursor + 8;
        }
        *slot = 1;
        *(s32 *)(slot + 4) = kind;
        *(s32 *)(slot + 8) = primary;
        *(s32 *)(slot + 0xC) = secondary;
        slot[0x11] = (mode >> 1) & 1;
        if (primary != 0) {
            gEffectWordCursor += 3;
        } else {
            if (secondary != 0) gEffectWordCursor += 2;
            gEffectWordCursor = gEffectWordCursor + (((s32)((segCount & 0xFF) - 2) / 2) + (segCount & 1)) + 1;
            slot[0x10] = segCount;
        }
        effectPoolCount += 1;
    }
}
