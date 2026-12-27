typedef struct { s16 id; u8 pad[1]; u8 flags; u8 rest[0x1C]; } Ent;
extern Ent gTrackedObjects[];
extern u8 levelStateFlags;
void updateLevelStateFlags(s32);

/* Looks up a tracked object by id (30-entry table). Refreshes the level state flags for it and returns 1 if its flag bits overlap levelStateFlags, else 0. */ s32 isTrackedObjectActive(s32 objectId) {
    s32 index;
    for (index = 0; index < 0x1E; index++) {
        if (gTrackedObjects[index].id == objectId) {
            updateLevelStateFlags(objectId);
            return (gTrackedObjects[index].flags & levelStateFlags) != 0;
        }
    }
    return 0;
}
