extern s32 slotObjects[];
s32 buildObjectPoseMatrixAlt();
s32 releaseTrackedObject();
s32 setGameFlag();
s32 gameFlagIsSet();
extern s16 D_80075F60;
extern s16 D_80075F62;

/* Runs the slot latch state machine for an object: state 0 records its slot and sets up the pose, state 1 waits until the slot is taken, then releases the tracked slot and sets the game flag. */ void updateSlotLatchState(void *task) {
    s16 slotId;
    s32 state;
    void *obj;
    void *latch;

    obj = *(void **)((s8 *)task + 8);
    latch = *(void **)((s8 *)obj + 0x6C);
    state = *(s32 *)latch;
    switch (state) {
    case 0:
        *(s32 *)((s8 *)latch + 4) = (s32) *(s16 *)((s8 *)obj + 0x7A);
        *(s16 *)((s8 *)obj + 0x7A) = 0;
        buildObjectPoseMatrixAlt((s8 *)obj + 0x18, (s8 *)obj + 0x34, (s8 *)obj + 0x24);
        if (gameFlagIsSet(*(s32 *)((s8 *)latch + 4) + 0x72) != 0) {
            *(u16 *)((s8 *)obj + 0x7E) &= 0xFBFF;
            *(s32 *)latch = 2;
            return;
        }
        *(u16 *)((s8 *)obj + 0x78) |= 1;
        *(s32 *)latch = 1;
        return;
    case 1:
        slotId = *(s16 *)((s8 *)obj + 0x7A);
        if (slotId == state) {
            *(u16 *)((s8 *)obj + 0x7E) &= 0xFBFF;
            *(s32 *)latch = 2;
            *(s16 *)((s8 *)obj + 0x7A) = 0;
            if (slotObjects[1] == slotId) {
                releaseTrackedObject(1);
                D_80075F60 = -1;
            } else if (slotObjects[5] == slotId) {
                releaseTrackedObject(1);
                D_80075F62 = -1;
            }
            setGameFlag(*(s32 *)((s8 *)latch + 4) + 0x72);
        }
        return;
    }
}
