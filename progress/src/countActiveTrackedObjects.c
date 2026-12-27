typedef struct {
    s16 unk0;
    u8 unk2;
    u8 unk3;
    u8 pad4[0x1C];
} Rec80030630;

extern Rec80030630 gTrackedObjects[];

/* Counts the active tracked objects (flags & 0x38) of a kind: 0 counts type 0x1A, 2 counts type 0x1E, and 1 counts types 0xC and 0xD. Returns the count. */ s32 countActiveTrackedObjects(s32 kind) {
    s32 count = 0;
    s32 index;

    switch (kind) {
    case 0:
        for (index = 0; index < 30; index++) {
            if (gTrackedObjects[index].unk0 == 0x1A) {
                if (gTrackedObjects[index].unk3 & 0x38) {
                    count++;
                }
            }
        }
        return count;
    case 2:
        for (index = 0; index < 30; index++) {
            if (gTrackedObjects[index].unk0 == 0x1E) {
                if (gTrackedObjects[index].unk3 & 0x38) {
                    count++;
                }
            }
        }
        return count;
    case 1:
        for (index = 0; index < 30; index++) {
            if (gTrackedObjects[index].unk0 == 0xC || gTrackedObjects[index].unk0 == 0xD) {
                if (gTrackedObjects[index].unk3 & 0x38) {
                    count++;
                }
            }
        }
        break;
    }
    return count;
}
