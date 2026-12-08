#include "decompdecomp_sync_2cb3da9f6ba637687bdf.h"
#line 1 "func.c"
typedef struct Ent { u8 pad0[4]; u16 flags; u8 pad1[0x38 - 6]; } Ent;
typedef struct Ctl { s16 sel0; s16 sel1; s16 cur; u8 pad[0x2A]; Ent *ents; } Ctl;

extern Ctl D_80075518;
extern char D_80075568[];

void func_8023DF7C(void *, void *, s32, s32, s32, s32);
void func_802C2CC0(void);
void func_802C2F30(void);
void func_802C3274(void);
void func_802C3BC0(void);
void func_802C413C(void);
void func_802C45AC(void);
void func_802CC190(void);

#define BAD0 (D_80075518.sel0 == -1 || !(D_80075518.ents[D_80075518.sel0].flags & 2))
#define BAD1 (D_80075518.sel1 == -1 || !(D_80075518.ents[D_80075518.sel1].flags & 2))

void func_802C4418(void) {
    if (BAD0 && BAD1) {
        func_8023DF7C(D_80075568, &D_80075518, 0, 0xA, 0x28, 2);
        return;
    }
    if (BAD0) {
        if (D_80075518.cur != 0x60) {
            func_8023DF7C(D_80075568, &D_80075518, 0x60, 0xA, 0x28, 2);
        }
    }
    if (BAD1 && D_80075518.cur != 0x5F) {
        func_8023DF7C(D_80075568, &D_80075518, 0x5F, 0xA, 0x28, 2);
    }
    func_802C2CC0();
    func_802C3BC0();
    func_802C2F30();
    func_802C413C();
    func_802C3274();
    func_802CC190();
}

