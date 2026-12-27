/* adapted from similar verified C in alLoadNew in PENNY RACERS (matched), with its names changed by decompdecomp */
/* identical to alLoadNew in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
s32 mixFilterInit(void *a0, void *fn2, void *fn3, s32 n4);
s32 poolAlloc(s32, s32, s32, s32, s32);
extern void *D_00119480;
extern void *D_00119E54;

/* Initialises a sample loader: sets up its state block, allocates two 0x20-byte pool buffers, and runs readFn to fill the initial state. */
void alLoadNew(void *loader, s32 (*readFn)(void *), s32 pool) {
    mixFilterInit(loader, &D_00119480, &D_00119E54, 0);
    *(s32 *)((s8 *)loader + 0x14) = poolAlloc(0, 0, pool, 1, 0x20);
    *(s32 *)((s8 *)loader + 0x18) = poolAlloc(0, 0, pool, 1, 0x20);
    *(s32 *)((s8 *)loader + 0x30) = readFn((s8 *)loader + 0x34);
    *(s32 *)((s8 *)loader + 0x3C) = 0;
    *(s32 *)((s8 *)loader + 0x40) = 1;
    *(s32 *)((s8 *)loader + 0x44) = 0;
}
