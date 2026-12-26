s32 loadBlobChunk(s32, s32, s32 *, s32 *);
s32 releaseSoundEntry(s32);
s32 waitPiDmaDone();
s32 flushFrameBufferCache();
s32 func_8022B090();
s32 requestDmaSync(s32 *);
s32 relocateBlob(s32 *, s32, s32);
void setRecordValueById(s32, s32);
s32 func_8025FDC4();
s32 entryHasStatus(s32);
s32 func_8025FEE8(s32);
s32 func_802601F4(s32);
s32 func_80266BA4(s32, s32, s32 *);
s32 func_80268AF8(s32);
s32 gameFlagIsSet(s32);
extern s32 D_109620;
extern u8 D_209890[];
extern s32 D_25DF9C;
extern s32 D_8002C11C;
extern s8 D_8002C1BC;
extern s32 gSlotObjects;
extern s32 gPointListD;
extern u8 D_80030630[];
extern s8 D_80030BD0;
extern s32 D_80036B10[2];
extern s32 D_8004AE08;
extern s32 D_8004AE18;
extern s8 D_8004DF42;
extern s32 *D_80052778;
extern s32 currentLevel;
extern s32 D_80074C20;
extern u8 D_80074C32;
extern s8 D_80074C33;
extern s8 D_80074C3A[2];
extern s32 D_80074C40;
extern s8 D_80074C48[3];
extern s32 D_80075500[2];
extern s32 D_80075508[2];
extern s32 D_80075F4C;
extern s32 gMenuState;
typedef struct { u8 pad[8]; s16 value; u8 rest[0x2A]; } LevelEntry;
typedef struct { s16 id; u8 pad; u8 flags; u8 rest[0x1C]; } SceneRecord;

/* Resets per-scene state: clears the pending sound and DMA handles, refreshes the
 * flags and record tables for the current level, and tags the matching records. */
void resetSceneState(void) {
    SceneRecord *rec;
    s32 *targets;
    s32 i;
    u8 flags;
    D_80074C40 = 0;
    func_80266BA4(gPointListD, 0x10, &D_109620);
    waitPiDmaDone();
    D_8004DF42 = 0;
    requestDmaSync(&gMenuState);
    func_8022B090();
    if (D_80075F4C != 0) {
        D_80030630[0x63] |= 8;
    } else {
        D_80030630[0x63] &= 0xF7;
    }
    if (D_80036B10[0] != 0) {
        releaseSoundEntry(D_80036B10[0]);
        D_80036B10[0] = 0;
    }
    if (D_80036B10[1] != 0) {
        releaseSoundEntry(D_80036B10[1]);
        D_80036B10[1] = 0;
    }
    if (D_80075508[0] != 0) {
        releaseSoundEntry(D_80075508[0]);
        D_80075508[0] = 0;
    }
    if (D_80075508[1] != 0) {
        releaseSoundEntry(D_80075508[1]);
        D_80075508[1] = 0;
    }
    if (D_80075500[0] != 0) {
        releaseSoundEntry(D_80075500[0]);
        D_80075500[0] = 0;
    }
    if (D_80075500[1] != 0) {
        releaseSoundEntry(D_80075500[1]);
        D_80075500[1] = 0;
    }
    if (gameFlagIsSet(0x20) != 0) {
        D_80030BD0 = 1;
    } else {
        D_80030BD0 = 0;
    }
    D_8002C1BC = 1;
    D_80052778 = &D_25DF9C;
    flushFrameBufferCache();
    D_80074C20 = relocateBlob(&D_8004AE08, 1, D_8002C11C + 0x12E00);
    loadBlobChunk(0x4B, D_8002C11C, &D_8004AE08, &D_8004AE18);
    func_8025FDC4();
    {
        LevelEntry *e = (LevelEntry *)D_209890;
        if (e[currentLevel].value == 0) {
            D_80074C32 = 1;
        } else {
            D_80074C32 = 2;
        }
    }
    if (((u32)(currentLevel - 4)) >= 0xC) {
        D_80074C32 |= 4;
    }
    if (func_80268AF8(8) != 0) {
        func_8025FEE8(5);
    } else if (entryHasStatus(5) & 0xFF) {
        func_802601F4(5);
    }
    setRecordValueById(5, func_80268AF8(8));
    setRecordValueById(0x1E, func_80268AF8(7));
    setRecordValueById(0x1A, func_80268AF8(6));
    setRecordValueById(0xC, func_80268AF8(9));
    setRecordValueById(0xD, func_80268AF8(9));
    setRecordValueById(0x17, D_80074C48[1]);
    setRecordValueById(0x14, D_80074C48[0]);
    setRecordValueById(1, D_80074C48[2]);
    i = 0;
    rec = (SceneRecord *)D_80030630;
    targets = &gSlotObjects;
    D_80074C3A[1] = -1;
    D_80074C3A[0] = -1;
    D_80074C33 = 0;
    do {
        flags = rec[i].flags;
        if (flags & 0x30) {
            rec[i].flags = (flags & 0xCF) | 8;
        }
        if (rec[i].id == targets[1] && D_80074C3A[0] == -1) {
            D_80074C3A[0] = i;
            rec[i].flags = (rec[i].flags & 0xF7) | 0x10;
        } else if (rec[i].id == targets[5] && D_80074C3A[1] == -1) {
            D_80074C3A[1] = i;
            rec[i].flags = (rec[i].flags & 0xF7) | 0x20;
        }
        i++;
    } while (i < 0x1E);
}
