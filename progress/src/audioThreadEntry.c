typedef struct { s32 q[6]; void *msgs[5]; u8 unk2C; u8 unk2D; u8 unk2E; u8 pad2F[5]; s32 unk34; } S8022B5F0;
typedef struct { s32 type; void *reply; s32 arg; } M8022B5F0;
typedef struct { u8 pad[5]; u8 unk5; } A8022B5F0;
typedef struct { u8 pad[0x1C]; u16 unk1C; } B8022B5F0;
typedef struct { s32 c[4]; } C8022B5F0;
void osCreateMesgQueue(void *, void **, s32);
void enqueueAudioTaskNode(C8022B5F0 *, void *, s32);
void removeEventSubscriber(C8022B5F0 *);
void osRecvMesg(void *, M8022B5F0 **, s32);
void osSendMesg(void *, void *, s32);
void sendPulseRequest(void);
extern S8022B5F0 gPulseMsgQueue;
extern A8022B5F0 pendingLevel;
extern B8022B5F0 animSlotIndices;
extern s32 spawnTriggersDisabled;
extern u8 saveSendQueue[];
extern u8 D_8002D1C0[];
extern void (*D_8002D1D0[])(M8022B5F0 *);
extern s32 (*D_8002D1E0[])(void);

/* Audio thread main loop: waits on its message queue, handles on/off and start/stop commands for the playback client, and serves the reply queue of each message. */ void audioThreadEntry(void)
{
    C8022B5F0 playbackClient;
    C8022B5F0 controlClient;
    M8022B5F0 *msg;

    osCreateMesgQueue(&gPulseMsgQueue, gPulseMsgQueue.msgs, 5);
    gPulseMsgQueue.unk2D = 0;
    gPulseMsgQueue.unk2C = 0;
    enqueueAudioTaskNode(&controlClient, &gPulseMsgQueue, 2);
    for (;;) {
        osRecvMesg(&gPulseMsgQueue, &msg, 1);
        if (msg == (M8022B5F0 *)2) {
            if (pendingLevel.unk5 == 0 || spawnTriggersDisabled != 0 || (animSlotIndices.unk1C & 4)) {
                sendPulseRequest();
            }
            if (D_8002D1E0[gPulseMsgQueue.unk34]()) {
                gPulseMsgQueue.unk2E = 0;
                osSendMesg(saveSendQueue, D_8002D1C0, 0);
                removeEventSubscriber(&playbackClient);
                gPulseMsgQueue.unk2C = 0;
            }
            continue;
        }
        if (msg == (M8022B5F0 *)3) {
            osSendMesg(saveSendQueue, D_8002D1C0, 0);
            for (;;) {
                osRecvMesg(&gPulseMsgQueue, &msg, 1);
            }
        }
        {
            s32 msgType = msg->type;
            if (msgType == 1) goto off;
            if (msgType == 0) goto on;
            if (msgType == 2) goto start;
            if (msgType == 3) goto stop;
            goto done;
        on:
            gPulseMsgQueue.unk2D = 1;
            goto done;
        off:
            gPulseMsgQueue.unk2D = 0;
            goto done;
        start:
            if (gPulseMsgQueue.unk2D) {
                gPulseMsgQueue.unk34 = msg->arg;
                if (D_8002D1D0[gPulseMsgQueue.unk34]) {
                    D_8002D1D0[gPulseMsgQueue.unk34](msg);
                }
                if (!gPulseMsgQueue.unk2C) {
                    enqueueAudioTaskNode(&playbackClient, &gPulseMsgQueue, 1);
                    gPulseMsgQueue.unk2C = 1;
                }
            }
            goto done;
        stop:
            if (gPulseMsgQueue.unk2C) {
                removeEventSubscriber(&playbackClient);
                gPulseMsgQueue.unk2C = 0;
            }
            gPulseMsgQueue.unk2E = 0;
            osSendMesg(saveSendQueue, D_8002D1C0, 1);
        done:
            ;
        }
        if (msg->reply) {
            osSendMesg(msg->reply, 0, 0);
        }
    }
}
