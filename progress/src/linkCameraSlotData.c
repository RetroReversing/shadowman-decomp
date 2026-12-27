typedef struct { s32 pad[4]; void *p; s32 pad2[1]; } E18;
extern E18 D_8007D100[];

/* Points the camera slot named by the record's index at the record's data (8 bytes in), and returns the next record 0x108 bytes on. */ void *linkCameraSlotData(char *record) {
    D_8007D100[((s32 *)record)[1]].p = record + 8;
    return record + 0x108;
}
