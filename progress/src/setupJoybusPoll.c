typedef struct { u8 b[8]; } Ent;
extern u8 gJoybusDeviceCount[];
#define gJoybusDeviceCount gJoybusDeviceCount[0]
extern u8 joybusTableInitialized;
extern Ent pifRam[];
/* Stores the poll mode and fills the PIF RAM command block with one poll command per connected joybus device, followed by the end-of-list marker. */ void setupJoybusPoll(u8 mode) {
    Ent cmd;
    Ent *entry;
    s32 index;

    joybusTableInitialized = mode;
    entry = pifRam;
    ((s32 *)entry)[15] = 1;
    cmd.b[0] = 0xFF;
    cmd.b[1] = 1;
    cmd.b[2] = 3;
    cmd.b[3] = mode;
    cmd.b[4] = 0xFF;
    cmd.b[5] = 0xFF;
    cmd.b[6] = 0xFF;
    cmd.b[7] = 0xFF;
    for (index = 0; index < gJoybusDeviceCount; index++) {
        *entry++ = cmd;
    }
    entry->b[0] = 0xFE;
}
