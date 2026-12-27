void *allocZeroedBlock(s32, s32, s32);
void appendToPointList(s32 *arg0, void *arg1, s32 arg2, void *arg3, s32 arg4);
s32 getPointListTable(void);
extern char D_1006F0[];
extern char D_109AD4[];

typedef struct { s32 w[6]; } __repair_words6;

/* Allocates a 0x24-byte list entry, fills it from the owner object's fields (flagged when the object's flag is set), and appends it to the point list for the object's slot. */
void spawnListEntryFromObject(void *owner) {
    void *entry;
    void *obj;

    obj = owner;
    entry = allocZeroedBlock(0x24, 2, 0);
    (*(s8 *)((char *)(entry) + 0)) = 0;
    (*(s16 *)((char *)(entry) + 2)) = (s16) (s8) *((*(s32 *)((char *)(obj) + 0x58)) + D_1006F0);
    (*(u8 *)((char *)(entry) + 4)) = (u8) (*(u8 *)((char *)(obj) + 0x57));
    (*(u8 *)((char *)(entry) + 5)) = (u8) (*(u8 *)((char *)(obj) + 0x53));
    (*(s16 *)((char *)(entry) + 6)) = 0x7F;
    (*(s16 *)((char *)(entry) + 8)) = 0x32;
    (*(__repair_words6 *)((char *)(entry) + 0xC)) = *(__repair_words6 *) ((s8 *) obj + 0x10);
    (*(s8 *)((char *)(entry) + 1)) = 0;
    if ((*(s32 *)((char *)(obj) + 0x44)) != 0) {
        (*(s8 *)((char *)(entry) + 0)) = 1;
    }
    appendToPointList((s32 *)(*(s32 *)(((*(s32 *)((char *)(obj) + 0xC)) * 4) + getPointListTable())), entry, 0, D_109AD4, 0x100);
}
