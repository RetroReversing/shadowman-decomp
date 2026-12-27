s32 loadBlobChunk(s32, s32, s32 *, s32 *);
s32 releaseSoundEntry(s32);
s32 waitPiDmaDone();
s32 flushFrameBufferCache();
s32 sendPulseRequest();
s32 requestDmaSync(s32 *);
s32 relocateBlob(s32 *, s32, s32);
void setTrackedObjectValue(s32, s32);
s32 updateLevelStateFlags();
s32 trackedObjectHasStatus(s32);
s32 activateTrackedObject(s32);
s32 releaseTrackedObject(s32);
s32 forEachFlaggedNode(s32, s32, s32 *);
s32 getOverlayStateWord(s32);
s32 gameFlagIsSet(s32);
extern s32 D_109620;
extern u8 gLevelInfo[];
extern s32 D_25DF9C;
extern s32 gSharedBlobBuffer;
extern s8 gDrainFramesRequested;
extern s32 slotObjects;
extern s32 gPointListD;
extern u8 gTrackedObjects[];
extern s8 D_80030BD0;
extern s32 stepperSoundHandles[2];
extern s32 D_8004AE08;
extern s32 gBlobSource;
extern s8 D_8004DF42;
extern s32 *gSpeechScriptBase;
extern s32 currentLevel;
extern s32 D_80074C20;
extern u8 levelStateFlags;
extern s8 D_80074C33;
extern s8 D_80074C3A[2];
extern s32 D_80074C40;
extern s8 trackedTypeCounts[3];
extern s32 stepperPointEffect[2];
extern s32 stepperSoundA[2];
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
    forEachFlaggedNode(gPointListD, 0x10, &D_109620);
    waitPiDmaDone();
    D_8004DF42 = 0;
    requestDmaSync(&gMenuState);
    sendPulseRequest();
    if (D_80075F4C != 0) {
        gTrackedObjects[0x63] |= 8;
    } else {
        gTrackedObjects[0x63] &= 0xF7;
    }
    if (stepperSoundHandles[0] != 0) {
        releaseSoundEntry(stepperSoundHandles[0]);
        stepperSoundHandles[0] = 0;
    }
    if (stepperSoundHandles[1] != 0) {
        releaseSoundEntry(stepperSoundHandles[1]);
        stepperSoundHandles[1] = 0;
    }
    if (stepperSoundA[0] != 0) {
        releaseSoundEntry(stepperSoundA[0]);
        stepperSoundA[0] = 0;
    }
    if (stepperSoundA[1] != 0) {
        releaseSoundEntry(stepperSoundA[1]);
        stepperSoundA[1] = 0;
    }
    if (stepperPointEffect[0] != 0) {
        releaseSoundEntry(stepperPointEffect[0]);
        stepperPointEffect[0] = 0;
    }
    if (stepperPointEffect[1] != 0) {
        releaseSoundEntry(stepperPointEffect[1]);
        stepperPointEffect[1] = 0;
    }
    if (gameFlagIsSet(0x20) != 0) {
        D_80030BD0 = 1;
    } else {
        D_80030BD0 = 0;
    }
    gDrainFramesRequested = 1;
    gSpeechScriptBase = &D_25DF9C;
    flushFrameBufferCache();
    D_80074C20 = relocateBlob(&D_8004AE08, 1, gSharedBlobBuffer + 0x12E00);
    loadBlobChunk(0x4B, gSharedBlobBuffer, &D_8004AE08, &gBlobSource);
    updateLevelStateFlags();
    {
        LevelEntry *e = (LevelEntry *)gLevelInfo;
        if (e[currentLevel].value == 0) {
            levelStateFlags = 1;
        } else {
            levelStateFlags = 2;
        }
    }
    if (((u32)(currentLevel - 4)) >= 0xC) {
        levelStateFlags |= 4;
    }
    if (getOverlayStateWord(8) != 0) {
        activateTrackedObject(5);
    } else if (trackedObjectHasStatus(5) & 0xFF) {
        releaseTrackedObject(5);
    }
    setTrackedObjectValue(5, getOverlayStateWord(8));
    setTrackedObjectValue(0x1E, getOverlayStateWord(7));
    setTrackedObjectValue(0x1A, getOverlayStateWord(6));
    setTrackedObjectValue(0xC, getOverlayStateWord(9));
    setTrackedObjectValue(0xD, getOverlayStateWord(9));
    setTrackedObjectValue(0x17, trackedTypeCounts[1]);
    setTrackedObjectValue(0x14, trackedTypeCounts[0]);
    setTrackedObjectValue(1, trackedTypeCounts[2]);
    i = 0;
    rec = (SceneRecord *)gTrackedObjects;
    targets = &slotObjects;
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
