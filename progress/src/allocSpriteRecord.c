/* Sprite block header; the first slot starts at +8. Slots are 0x1C bytes. */
typedef struct { unsigned char pad_0[4]; short capacity; unsigned short used; } SpriteBlock;
extern void *allocVertexScratch(s32);
extern void *gSpriteList;
extern void *gSpriteBlockTail;
extern void *gSpriteNextSlot;

/* Returns the next free sprite slot. Takes it from the current block, or starts a new block
 * (0x1C08 bytes, room for 0x100 slots) when the current one is full or missing. Returns NULL
 * if the new block cannot be allocated. */
void *allocSpriteRecord(void) {
    void *slot;
    void *tmp;
    if (gSpriteNextSlot != NULL) {
        slot = gSpriteNextSlot;
        gSpriteNextSlot = (char *)slot + 0x1C;
        ((SpriteBlock *)gSpriteBlockTail)->used++;
        if ((s16)((SpriteBlock *)gSpriteBlockTail)->used >= ((SpriteBlock *)gSpriteBlockTail)->capacity) {
            gSpriteNextSlot = NULL;
        }
    } else {
        tmp = allocVertexScratch(0x1C08);
        slot = NULL;
        if (tmp != NULL) {
            ((SpriteBlock *)tmp)->used = 1;
            ((struct { void *next; } *)tmp)->next = NULL;
            ((SpriteBlock *)tmp)->capacity = 0x100;
            if (gSpriteList != NULL) {
                void *old = gSpriteBlockTail;
                gSpriteBlockTail = tmp;
                *(void **)old = tmp;
            } else {
                gSpriteBlockTail = tmp;
                gSpriteList = tmp;
            }
            slot = (char *)tmp + 8;
            gSpriteNextSlot = (char *)tmp + 0x24;
        }
    }
    return slot;
}
