extern void setSlotPlacement(s32, s32);
typedef struct { s16 id; u8 unk2; u8 flags; u8 pad[0x1C]; } TrackedObject;
extern TrackedObject gTrackedObjects[];
extern s8 trackedTypeCounts[];

/* Drops one reference to a tracked object of the given type; a kind with no references left is marked free. */
s32 releaseTrackedObject(s32 objectId) {
    s32 i;

    for (i = 0; i < 30; i++) {
        if (gTrackedObjects[i].id == objectId && (gTrackedObjects[i].flags & 0x38)) {
            if (gTrackedObjects[i].flags & 0x10) {
                gTrackedObjects[i].flags &= ~0x10;
                setSlotPlacement(-1, 0);
            }
            if (gTrackedObjects[i].flags & 0x20) {
                gTrackedObjects[i].flags &= ~0x20;
                setSlotPlacement(-1, 1);
            }
            switch (objectId) {
            case 23:
                if (--trackedTypeCounts[1] > 0) gTrackedObjects[i].flags |= 8;
                return 0;
            case 20:
                if (--trackedTypeCounts[0] > 0) gTrackedObjects[i].flags |= 8;
                return 0;
            case 1:
                if (--trackedTypeCounts[2] > 0) gTrackedObjects[i].flags |= 8;
                return 0;
            default:
                gTrackedObjects[i].flags &= ~8;
                break;
            }
        }
    }
    return 0;
}
