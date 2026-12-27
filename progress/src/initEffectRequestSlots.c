typedef struct EffectRequestSlot {
    s32 a;
    s32 b;
    s32 c;
    s32 d;
    s32 e;
} EffectRequestSlot;

extern void debugPrintf(void *);
extern void initGameLists(void);
extern s32 allocPointNodePair(void);
extern char D_20A124[];
extern EffectRequestSlot effectRequestSlots[];
extern int slotObjects[];
extern s32 D_80074BA0, gFragListActive, gFragListSpare, D_80074BF0;

/* Start-up init: logs the init step, sets up the game lists, allocates four point-node pairs and clears
 * the slot objects and the c/d fields of the 20 effect request slots. */
void initEffectRequestSlots(void) {
    s32 i;
    debugPrintf(D_20A124);
    initGameLists();
    D_80074BF0 = allocPointNodePair();
    gFragListSpare = allocPointNodePair();
    gFragListActive = allocPointNodePair();
    D_80074BA0 = allocPointNodePair();
    slotObjects[0] = 0;
    slotObjects[4] = 0;
    for (i = 0; i < 20; i++) {
        effectRequestSlots[i].c = 0;
        effectRequestSlots[i].d = 0;
    }
}
