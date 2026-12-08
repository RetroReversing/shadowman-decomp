#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
s32 func_802309B8();
void func_80230D28(void *arg0, s32 *arg1);
void func_8023B8B8();
extern char D_8004ADE8[];
extern s32 D_80052764;
extern char D_800598A0[];

typedef struct {
    u16 flags;
    s32 time;
    s32 *data;
    char pad[0x1C];
} Entry802308A4;

void func_802308A4(s16 index, s32 *arg1)
{
    Entry802308A4 *base = (Entry802308A4 *) D_800598A0;
    Entry802308A4 *entry = &base[index];

    if (entry->flags & 1) {
        func_80230D28(entry, arg1);
        *arg1 = *entry->data;
        entry->time = D_80052764;
        return;
    }
    for (;;) {
        func_80230D28(entry, arg1);
        func_8023B8B8(D_8004ADE8, index, -1, arg1, 0, ((index + 0x1F4) << 8) | 3);
        if (*arg1 != 0) {
            entry->flags |= 3;
            entry->time = D_80052764;
            return;
        }
        if (!(func_802309B8() & 0xFF) || (entry->flags & 1)) {
            return;
        }
    }
}

