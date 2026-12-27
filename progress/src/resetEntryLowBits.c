typedef struct { u16 a; u8 pad[0x10]; } Ent;
typedef struct { u8 pad0[0x14]; Ent *ents; u8 pad1[0x18]; u16 count; } Inner;
typedef struct { u8 pad[0x64]; Inner *in; } Outer;

/* For each entry in the owner's table, rewrites the low 7 bits of its first halfword from the entry's second byte and sets bit 4. */
void resetEntryLowBits(Outer *owner) {
    Inner *table = owner->in;
    Ent *entry = table->ents;
    s32 index = 0;
    if (table->count != 0) {
        do {
            index++;
            { u16 lowBits = ((((u8 *)entry)[1] & 0x7F) | 0x10); u16 highBits = entry->a & 0xFF80; entry->a = highBits | lowBits; }
            entry++;
        } while (index < table->count);
    }
}
