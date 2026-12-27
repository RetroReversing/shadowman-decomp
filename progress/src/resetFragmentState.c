typedef struct { s16 a; s16 b; u8 pad4[0x28]; s32 c; u8 pad30[4]; s32 d; u8 pad38[0x24]; } Ent5C;
extern u32 fragPoolCount;
extern Ent5C *gFragPool;
extern void *activeParticleList;
extern void *gObjectList;

/* Frees fragments in state 6 or higher, then clears the hit timers of particles and objects that have their reset flags set. */
void resetFragmentState(void) {
    u32 fragIndex;
    u8 *node;
    for (fragIndex = 0; fragIndex < fragPoolCount; fragIndex++) {
        Ent5C *frag = &gFragPool[fragIndex];
        if (frag->a >= 6) {
            frag->a = -1;
            frag->d = 0;
            frag->b = 0;
            frag->c = 0;
        }
    }
    node = activeParticleList;
    while (node != NULL) {
        u8 *nextNode = *(u8 **)(node + 0x3C);
        if (node[0x72] & 4) {
            *(s32 *)(node + 0x64) = 0;
        }
        node = nextNode;
    }
    node = gObjectList;
    while (node != NULL) {
        u8 *nextNode = *(u8 **)node;
        if (node[0x50] & 1) {
            *(s32 *)(node + 0x18) = 0;
        }
        node = nextNode;
    }
}
