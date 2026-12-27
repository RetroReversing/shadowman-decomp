typedef struct {
    u8 pad0[0xA];
    u8 unkA;
    u8 unkB;
    u8 unkC;
    u8 unkD;
    u8 padE[0x80];
    u8 unk8E;
    u8 pad8F;
    s32 unk90;
} BootState;

typedef struct {
    s32 magic;
    s16 unk4;
    s16 unk6;
    s16 unk8;
    u8 unkA;
} NmiData;

extern u8 D_34280[];
extern u8 D_4A440[];
extern s32 resetFlag;
extern NmiData resetRecord;
extern u8 D_103298[];
extern s32 D_80075B10;
extern u8 D_8004DF48;
extern BootState pendingLevel;
void initHardware(void);
void __osGetSR(void);
void initHeapRegion(void);
void createThread(void *, s32, s32, s32);

/* Boot-time setup: clears the work RAM range, initialises hardware, the heap and the main thread, and resets the level state; the reset record is kept across a warm reset. */ void initBootState(void) {
    u32 *cursor;
    u32 offset;

    cursor = (u32 *)((u32)D_4A440 | 0x80000000);
    for (offset = 0; offset < (u32)D_34280; offset += 4) {
        *cursor++ = 0;
    }
    initHardware();
    __osGetSR();
    pendingLevel.unk90 = 0;
    pendingLevel.unk8E = 0;
    if (resetFlag == 1 && resetRecord.magic == 0xC0DFACE) {
        resetRecord.unk4 = 0;
    } else {
        resetRecord.unk4 = 0;
        resetRecord.unk6 = 0;
        resetRecord.magic = 0xC0DFACE;
        resetRecord.unk8 = 0x1E;
        resetRecord.unkA = 0;
    }
    D_80075B10 = 0xFF;
    pendingLevel.unkA = 0;
    pendingLevel.unkC = 0;
    pendingLevel.unkD = 1;
    D_8004DF48 = 0;
    initHeapRegion();
    createThread(D_103298, 0x80, 0, 0);
}
