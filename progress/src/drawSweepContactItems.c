typedef struct Item Item;
typedef struct { u8 pad0[0x24]; void (*draw)(Item *); } ItemOps;
struct Item { u8 pad0[0xC]; ItemOps *ops; u8 pad10[8]; s32 kind; };
typedef struct { u8 pad0[0x1C]; s32 base; } Bank;
typedef struct { u8 pad0[0x88]; Item *item; } Holder;
typedef struct { u8 pad0[8]; u16 index; } Ref;
typedef struct { Bank *bank; Holder *holder; Ref *ref; } SweepSlot;
typedef struct { s32 active; u8 pad4[0x12]; s16 count; s32 pad18; SweepSlot slots[5]; } SweepGroup;
extern SweepGroup sweepContacts[];
extern s32 sweepDrawGroup;
extern s32 sweepDrawAddr;

/* For each active sweep contact group, draws its kind-2 items that have a draw op. Publishes the group
 * index and the item address in sweepDrawGroup and sweepDrawAddr before each call. */
void drawSweepContactItems(void) {
    s32 i;
    s32 j;
    SweepGroup *g;
    Bank *bank;
    Holder *holder;
    Item *item;
    ItemOps *ops;

    for (i = 0; i < 15; i++) {
        g = &sweepContacts[i];
        if (g->active != 0 && g->count != 0) {
            for (j = 0; j < 5; j++) {
                bank = g->slots[j].bank;
                if (bank == (Bank *) -1) {
                    break;
                }
                holder = g->slots[j].holder;
                if (holder != NULL) {
                    item = holder->item;
                    if (item != NULL && item->kind == 2) {
                        ops = item->ops;
                      if (ops->draw != NULL) {
                        sweepDrawAddr = bank->base + g->slots[j].ref->index * 0x10;
                        sweepDrawGroup = i;
                        ops->draw(holder->item);
                      }
                    }
                }
            }
        }
    }
}
