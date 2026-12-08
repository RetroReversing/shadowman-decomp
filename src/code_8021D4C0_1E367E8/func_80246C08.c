#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef struct { u8 data[0x28]; } Entry80246C08;
typedef struct { s32 count; s32 unk4; Entry80246C08 *entries; } List80246C08;
typedef struct { u8 pad[0xC]; s16 cur; u16 flags; } Menu80246C08;

void func_802295D4(s32 *, Entry80246C08 *);
s32 func_80229F98(void);
void func_8022F084(void);
void func_8023C450(void);
void func_80246D38(void);
extern s32 D_8002D424;
extern s32 D_800596B0;
extern List80246C08 *D_80072BB0;
extern Menu80246C08 *D_80072BB4;

void func_80246C08(void) {
    s32 mask;

    func_8022F084();
    func_8023C450();
    if (D_8002D424 & 4) {
        if (--D_80072BB4->cur < 0) {
            D_80072BB4->cur = D_80072BB0->count - 1;
        }
        func_802295D4(&D_800596B0, &D_80072BB0->entries[D_80072BB4->cur]);
    } else if (D_8002D424 & 8) {
        if (++D_80072BB4->cur >= D_80072BB0->count) {
            D_80072BB4->cur = 0;
        }
        func_802295D4(&D_800596B0, &D_80072BB0->entries[D_80072BB4->cur]);
    }
    mask = 0x2700;
    if (D_80072BB4->flags & 1) {
        mask = 0x2000;
    }
    if ((mask & D_8002D424) || func_80229F98() == 0) {
        func_80246D38();
    }
}

