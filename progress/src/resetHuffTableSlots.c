typedef struct {
    s32 unk00;
    u16 unk04;
    u16 unk06;
    s32 unk08;
    s16 symbol0C;
} HuffTableSlot;

/* Clears count Huffman table slots (16 bytes each) and marks each slot's code word as unused (0xFFFF). */
void resetHuffTableSlots(HuffTableSlot *slots, s32 count) {
    u16 remaining;

    remaining = count - 1;
    if ((remaining & 0xFF) != 0xFF) {
        do {
            slots->unk00 = 0;
            slots->unk04 = 0xFFFF;
            slots->unk08 = 0;
            slots->symbol0C = 0;
            slots++;
            remaining = remaining - 1;
        } while ((remaining & 0xFF) != 0xFF);
    }
}
