typedef struct { u8 pad[3]; u8 flags; u8 rest[0x1C]; } Ent;
extern Ent gTrackedObjects[];
extern s8 D_80074C3A[];

/* Releases the tracked object held by a menu slot: clears its 0x10 or 0x20 flag (0x10 for slot 0), sets 0x08, and unbinds the slot. */ void releaseMenuTrackedObject(s32 slot) {
    s32 clearMask;
    if (D_80074C3A[slot] != -1) {
        clearMask = 0x20;
        if (slot == 0) {
            clearMask = 0x10;
        }
        gTrackedObjects[D_80074C3A[slot]].flags &= ~clearMask;
        gTrackedObjects[D_80074C3A[slot]].flags |= 8;
        D_80074C3A[slot] = -1;
    }
}
