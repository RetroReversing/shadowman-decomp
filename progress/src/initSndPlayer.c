typedef struct {
    void *next;
    void *clientData;
    void *handler;
} SndNode;

typedef struct {
    u8 pad0[0x1C];
    void *sound;
    u8 pad20[0x10];
} SndState;

typedef struct {
    s16 type;
    u8 pad[0xE];
} SndEvent;

typedef struct {
    SndNode node;
    u8 padC[8];
    u8 evtq[0x14];
    SndEvent nextEvent;
    void *drvr;
    s32 target;
    SndState *sndState;
    u32 maxSounds;
    s32 frameTime;
    s32 nextDelta;
} SndPlayer;

typedef struct {
    u32 maxSounds;
    s32 maxEvents;
    void *heap;
} SndConfig;

void *poolAlloc(s32, s32, void *, s32, s32);
void alEvtqNew(void *, void *, s32);
void alSynAddPlayer(void *, void *);
void alEvtqPostEvent(void *, SndEvent *, s32);
s32 alEvtqNextEvent(void *, SndEvent *);
extern void *audioSynthConfig;
extern void D_10F6CC(void);

/* Sets up an audio player: allocates its sound-state array and event queue from the config heap, registers it with the synth driver, and primes the first queued event. */ void initSndPlayer(SndPlayer *player, SndConfig *config) {
    SndState *soundStates;
    void *eventBuf;
    SndEvent evt;
    u32 idx;

    player->maxSounds = config->maxSounds;
    player->target = -1;
    player->frameTime = 16000;
    soundStates = poolAlloc(0, 0, config->heap, 1, config->maxSounds * sizeof(SndState));
    player->sndState = soundStates;
    for (idx = 0; idx < config->maxSounds; idx++) {
        soundStates[idx].sound = NULL;
    }
    eventBuf = poolAlloc(0, 0, config->heap, 1, config->maxEvents * 0x1C);
    alEvtqNew(player->evtq, eventBuf, config->maxEvents);
    player->drvr = audioSynthConfig;
    player->node.next = NULL;
    player->node.handler = D_10F6CC;
    player->node.clientData = player;
    alSynAddPlayer(player->drvr, player);
    evt.type = 5;
    alEvtqPostEvent(player->evtq, &evt, player->frameTime);
    player->nextDelta = alEvtqNextEvent(player->evtq, &player->nextEvent);
}
