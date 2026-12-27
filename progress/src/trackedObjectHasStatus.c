typedef struct { s16 id; u8 pad[1]; u8 flags; u8 rest[28]; } TrackedObject;
extern TrackedObject gTrackedObjects[];

/* Returns TRUE when the first tracked object with this id has any status bit in 0x38 set. Id 0x19 is looked up as 7. */
s32 trackedObjectHasStatus(s32 id) {
    s32 i;
    TrackedObject *p;

    if (id == 0x19) {
        id = 7;
    }
    i = 0;
    p = gTrackedObjects;
    for (; i < 0x1E; i++, p++) {
        if (p->id == id) {
            return (p->flags & 0x38) != 0;
        }
    }
    return 0;
}
