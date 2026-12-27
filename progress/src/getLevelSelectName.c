typedef struct {
    s32 unk0;
    char *names[6];
} NameEntry8025FD6C;

extern u8 gLevelSelectOrder[];
extern char gUnknownLevelName[];
extern NameEntry8025FD6C levelSelectEntries[];
extern u8 D_8007DC06;

/* Returns the name of level-select entry arg0 (0-19) for the current name variant, or "Unknown" for anything out of range. */
char *getLevelSelectName(u32 arg0) {
    char *name;

    if (arg0 < 0x14) {
        arg0 = gLevelSelectOrder[arg0];
        name = levelSelectEntries[arg0].names[D_8007DC06];
    } else {
        name = gUnknownLevelName;
    }
    return name;
}
