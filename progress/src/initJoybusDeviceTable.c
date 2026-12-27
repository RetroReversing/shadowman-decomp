extern u8 gJoybusDeviceCount[];
extern u8 gJoybusDeviceTable[];
extern s32 gJoybusTableReady;
typedef struct { u8 b[4]; u16 h; s8 c[2]; } Ent;

/* Clears the table's status words, marks it ready, and writes one default entry per joybus device followed by an end marker. */
void initJoybusDeviceTable(void) {
    Ent entry;
    s32 i;
    u8 *dst = gJoybusDeviceTable;
    u8 *count;
    s32 *p;
    for (i = 14, p = (s32 *)(dst + 0x38); i >= 0; i--, p--) *p = 0;
    gJoybusTableReady = 1;
    i = 0;
    entry.b[0] = 0xFF;
    entry.b[1] = 1;
    entry.b[2] = 4;
    entry.b[3] = 1;
    entry.h = 0xFFFF;
    count = gJoybusDeviceCount;
    entry.c[0] = 0xFF;
    entry.c[1] = 0xFF;
    for (i = 0; i < *count; i++) { *(Ent *)dst = entry; dst += 8; }
    *dst = 0xFE;
}
