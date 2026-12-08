#include "decompdecomp_sync_2cb3da9f6ba637687bdf.h"
#line 1 "func.c"
typedef struct { s16 type; u8 pad; u8 flags; u8 unknown[28]; } Entry;
extern Entry D_80030630[30];
extern u8 D_80074C48[];
s32 func_8025FEE8(u32 type)
{
    Entry *base;
    Entry *entry;
    Entry *end;
    u32 specialA, specialB;
    if (type == 25) type = 7;
    switch (type) {
    case 23: D_80074C48[1]++; break;
    case 20: D_80074C48[0]++; break;
    case 1: D_80074C48[2]++; break;
    }
    specialA = 26;
    base = D_80030630;
    specialB = 30;
    entry = base;
    end = entry + 30;
    do {
        if (entry->type == (s32)type) {
            if (type == specialA && (entry->flags & 0x38)) entry = base + 19;
            if (type == specialB) {
                if (!(entry->flags & 0x38)) goto activate;
                entry = base + 23;
            }
            if (!(entry->flags & 0x38)) {
activate:
                entry->flags |= 8;
            }
            return 1;
        }
        entry++;
    } while ((s32)entry < (s32)end);
    return 0;
}

