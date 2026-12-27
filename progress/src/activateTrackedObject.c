typedef struct { s16 type; u8 pad; u8 flags; u8 unknown[28]; } Entry;
extern Entry gTrackedObjects[30];
extern u8 trackedTypeCounts[];
/* Marks the tracked object of the given type as active (flag 8), using fixed alternate slots for two types; returns 1 if the type is tracked, else 0. */
s32 activateTrackedObject(u32 objectType)
{
    Entry *table;
    Entry *entry;
    Entry *tableEnd;
    u32 altTypeA, altTypeB;
    if (objectType == 25) objectType = 7;
    switch (objectType) {
    case 23: trackedTypeCounts[1]++; break;
    case 20: trackedTypeCounts[0]++; break;
    case 1: trackedTypeCounts[2]++; break;
    }
    altTypeA = 26;
    table = gTrackedObjects;
    altTypeB = 30;
    entry = table;
    tableEnd = entry + 30;
    do {
        if (entry->type == (s32)objectType) {
            if (objectType == altTypeA && (entry->flags & 0x38)) entry = table + 19;
            if (objectType == altTypeB) {
                if (!(entry->flags & 0x38)) goto activate;
                entry = table + 23;
            }
            if (!(entry->flags & 0x38)) {
activate:
                entry->flags |= 8;
            }
            return 1;
        }
        entry++;
    } while ((s32)entry < (s32)tableEnd);
    return 0;
}
