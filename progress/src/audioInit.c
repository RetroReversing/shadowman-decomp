s32 alHeapInit(void *, void *, s32);
void *allocZeroedBlock(s32, s32, s32);
void *requestAudioBlock(s32, s32);
void setPageTableEntryValue(void *, s32);
void audioManagerInit(void *, s32, void *);
void initSndPlayer(void *);
void osCreateMesgQueue(void *, void *, s32);

typedef struct { s32 maxVVoices; s32 maxPVoices; s32 maxUpdates; s32 maxFXbusses; void *dmaproc; void *heap; s32 outputRate; u8 fxType; } Cfg07BC0;
typedef struct { s32 rate; s32 unk4; s32 unk8; s32 unkC; } Out07BC0;
typedef struct { s32 unk0; s32 unk4; s32 unk8; } E1_07BC0;
typedef struct { s32 unk0; s32 unk4; s32 unk8; s32 unkC; s32 unk10; } E2_07BC0;
typedef struct { s32 unk0; s32 unk4; void *unk8; u8 unkC[0x54]; s32 unk60; s32 unk64; E1_07BC0 a[16]; s32 pad128[2]; E2_07BC0 b[32]; } G07BC0;
typedef struct { s32 unk0; s32 unk4; s32 unk8; s32 unkC; u8 pad10[8]; s16 unk18; } H07BC0;
typedef struct { f32 a; f32 b; } F07BC0;

extern s32 D_8004AE30;
extern s32 D_8004AEAC;
extern s32 gBlockCachePool;
extern void *D_8004DA80;
extern H07BC0 gMusicState;
extern void *D_8004DA9C;
extern s8 soundFreeSlots;
extern s32 gBlockCacheHead;
extern G07BC0 soundState;
extern s32 D_8004DE90;
extern F07BC0 D_8004DF10;
extern s16 gLastStepperSound;
extern s32 soundRequestQueue;

/* Sets up the audio heap, message queue and music state, then starts the audio manager with its voice and update limits and the output rate. */ void audioInit(void) {
    Cfg07BC0 cfg;
    u8 unused[0x28];
    Out07BC0 outParams;
    s32 voiceIndex;
    f32 defaultVolume;
    void *audioBlock;
    void **bankTable;
    s32 bankOffset;

    alHeapInit(&gBlockCachePool, allocZeroedBlock(0x16C00, 3, 0), 0x16C00);
    osCreateMesgQueue(&soundRequestQueue, &D_8004DE90, 0x20);
    gLastStepperSound = -1;
    gMusicState.unk0 = 0;
    gMusicState.unkC = 0;
    gMusicState.unk8 = 0;
    gMusicState.unk18 = -1;
    defaultVolume = *(f32 *)0x100580;
    D_8004DF10.a = defaultVolume;
    D_8004DF10.b = defaultVolume;
    for (voiceIndex = 15; voiceIndex >= 0; voiceIndex--) {
        soundState.a[voiceIndex].unk0 = 0;
    }
    for (voiceIndex = 31; voiceIndex >= 0; voiceIndex--) {
        soundState.b[voiceIndex].unk0 = 0;
    }
    cfg.maxVVoices = 0x10;
    cfg.maxPVoices = 0x10;
    cfg.maxUpdates = 0x80;
    cfg.dmaproc = 0;
    cfg.fxType = 0;
    cfg.heap = &gBlockCachePool;
    outParams.rate = 0x5622;
    outParams.unk4 = 1;
    outParams.unk8 = 0x600;
    audioManagerInit(&cfg, 0x7A, &outParams);
    gBlockCacheHead = 0;
    audioBlock = requestAudioBlock(D_8004AE30, 0);
    setPageTableEntryValue(audioBlock, D_8004AEAC);
    bankTable = *(void ***)((u8 *)audioBlock + 4);
    bankOffset = *(s32 *)((u8 *)bankTable[1] + 0xC);
    D_8004DA80 = bankTable;
    soundState.unk0 = 0x10;
    soundState.unk4 = 0x60;
    soundState.unk8 = &gBlockCachePool;
    soundState.unk60 = bankOffset;
    soundState.unk64 = bankOffset + 0x10;
    initSndPlayer(soundState.unkC);
    D_8004DA9C = requestAudioBlock(0x9A800, 0);
    soundFreeSlots = 0xF;
}
