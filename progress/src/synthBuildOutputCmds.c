typedef struct Filt {
    struct Filt *src;
    void *(*handler)(struct Filt *, s16 *, s32, s32, void *);
    s32 (*setParam)(struct Filt *, s32, void *);
} Filt;
typedef struct Player {
    struct Player *next;
    void *clientData;
    s32 (*handler)(struct Player *);
    s32 callTime;
    s32 samplesLeft;
} Player;
typedef struct {
    s32 head;
    char pad4[0x18];
    s32 paramSamples;
    s32 curSamples;
    char pad24[0x14];
    Filt *outputFilter;
    char pad3C[0xC];
    s32 maxOutSamples;
} Synth;
typedef struct { s32 w0, w1; } Cmd;

extern Synth *audioSynthConfig;
s32 findNextAudioEvent(Synth *, Player **);
s32 microsecondsToSamples(Synth *, s32);
void collectPVoices(Synth *);

/* Runs the audio synth for one output block: pulls and processes client players until enough samples are ready, then appends a resample-and-output command for each chunk of at most maxOutSamples, and returns the end of the command list. */ Cmd *synthBuildOutputCmds(Cmd *cmdList, s32 *cmdLen, s16 *outBuf, s32 outLen) {
    Player *client;
    Filt *output;
    s16 tmp;
    s32 nOut;
    Synth *drvr;
    s16 *lOutBuf;
    Cmd *cmdlEnd;
    Cmd *cmdPtr;

    drvr = audioSynthConfig;
    cmdlEnd = cmdList;
    lOutBuf = outBuf;
    tmp = 0;
    if (drvr->head == 0) {
        *cmdLen = 0;
    } else {
        drvr->paramSamples = findNextAudioEvent(drvr, &client);
        while (drvr->paramSamples - drvr->curSamples < outLen) {
            drvr->paramSamples &= ~0xF;
            client->samplesLeft += microsecondsToSamples(drvr, (*client->handler)(client));
            drvr->paramSamples = findNextAudioEvent(drvr, &client);
        }
        drvr->paramSamples &= ~0xF;

        while (outLen > 0) {
            nOut = (drvr->maxOutSamples < outLen) ? drvr->maxOutSamples : outLen;
            cmdPtr = cmdlEnd;
            cmdPtr->w0 = 0x07000000;
            cmdPtr->w1 = 0;
            cmdPtr++;
            output = drvr->outputFilter;
            (*output->setParam)(output, 6, lOutBuf);
            cmdlEnd = (*output->handler)(output, &tmp, nOut, drvr->curSamples, cmdPtr);
            outLen -= nOut;
            lOutBuf += nOut << 1;
            drvr->curSamples += nOut;
        }
        *cmdLen = cmdlEnd - cmdList;
        collectPVoices(drvr);
    }
    return cmdlEnd;
}
