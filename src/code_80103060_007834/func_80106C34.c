#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef struct { u8 pad0[0xB]; u8 unkB; u8 padC[4]; } Slot6C34;
typedef struct { s32 unk0; u32 src; s32 size; s16 type; s16 page; void *slot; void *thread; u8 *entry; } Msg6C34;
typedef struct { u8 pad0[4]; u16 first; u8 pad6[2]; s32 compressed; u32 base; u8 *table; u32 offs[1]; } Ent6C34;
typedef struct {
    s32 unk0;
    s32 faults;
    s32 packed;
    s32 raw;
    u32 addr;
    u8 pad14[0x928 - 0x14];
    Slot6C34 slots[(0x1228 - 0x928) / 0x10];
    u8 queue[0x1378 - 0x1228];
    u8 list[8];
} State6C34;
typedef struct { u8 pad0[0x12]; u16 flags; u8 pad14[3]; u8 id; u8 pad18[0x108]; u32 cause; u32 badvaddr; } Thread6C34;

extern State6C34 D_8004B420;
extern u8 D_8004C680[];
Thread6C34 *func_80116870(void);
Ent6C34 *func_80106EF0(u32);
void func_801073A0(void *, void *);
void func_80107554(s16, void *, u8, u8 *);
void func_801073F4(void *, void *);
void func_801171A0(void *);
void func_80116D80(void *, void *, s32);
void *func_80107454();
void func_80116EB0(void *, void *, s32);
void func_80106B30(void *);

void func_80106C34(void) {
    Thread6C34 *t;
    Ent6C34 *e;
    Msg6C34 *msg;
    Slot6C34 *slot;
    u32 page;
    u8 *p;
    s32 compressed;
    s32 cause;

    t = func_80116870();
    cause = t->cause & 0x7C;
    if (cause == 4 || cause == 8) {
        D_8004B420.faults++;
        page = t->badvaddr >> 12;
        e = func_80106EF0(page);
        if (e != 0) {
            D_8004B420.addr = t->badvaddr;
            p = e->table + (page - e->first);
            compressed = e->compressed;
            if (*p != 0xFF) {
                slot = &D_8004B420.slots[*p];
                if (slot->unkB == 0xFF) {
                    func_801073A0(D_8004B420.list, slot);
                    func_80107554(page, slot, t->id, p);
                    func_801073F4(D_8004B420.list, slot);
                }
                t->flags = 2;
                func_801171A0(t);
            } else {
                func_80116D80(D_8004B420.queue, &msg, 1);
                if (compressed) {
                    D_8004B420.packed++;
                    {
                        u32 start = e->offs[page - e->first];
                        s32 prev = e->first - 1;
                        u32 end = e->offs[page - prev];
                        msg->type = 1;
                        msg->src = start & ~1;
                        msg->size = (end & ~1) - start;
                    }
                } else {
                    D_8004B420.raw++;
                    msg->src = e->base + ((page - e->first) << 12);
                    msg->size = 0x1000;
                    msg->type = 0;
                }
                msg->slot = func_80107454();
                msg->page = page;
                msg->entry = p;
                msg->thread = t;
                func_80116EB0(D_8004C680, msg, 1);
            }
            return;
        }
    }
    func_80106B30(t);
}

