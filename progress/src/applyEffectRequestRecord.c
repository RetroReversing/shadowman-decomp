typedef struct { char pad[0x11]; u8 a, b, c; } E;
extern E effectRequestSlots[];

/* Copies three bytes from a request record into its effect request slot and returns the record's next position. */ void *applyEffectRequestRecord(u8 *record) {
    effectRequestSlots[*(int *)(record + 4)].a = record[0xB];
    effectRequestSlots[*(int *)(record + 4)].b = record[0xF];
    effectRequestSlots[*(int *)(record + 4)].c = record[0x13];
    return record + 0x14;
}
