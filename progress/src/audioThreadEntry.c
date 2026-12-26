typedef struct { s32 q[6]; void *msgs[5]; u8 unk2C; u8 unk2D; u8 unk2E; u8 pad2F[5]; s32 unk34; } S8022B5F0;
typedef struct { s32 type; void *reply; s32 arg; } M8022B5F0;
typedef struct { u8 pad[5]; u8 unk5; } A8022B5F0;
typedef struct { u8 pad[0x1C]; u16 unk1C; } B8022B5F0;
typedef struct { s32 c[4]; } C8022B5F0;
void osCreateMesgQueue(void *, void **, s32);
void func_80105B78(C8022B5F0 *, void *, s32);
void func_80105BEC(C8022B5F0 *);
void osRecvMesg(void *, M8022B5F0 **, s32);
void func_80116EB0(void *, void *, s32);
void func_8022B090(void);
extern S8022B5F0 pulseState;
extern A8022B5F0 pendingLevel;
extern B8022B5F0 effectMatrices;
extern s32 D_800458F0;
extern u8 D_8005901C[];
extern u8 D_8002D1C0[];
extern void (*D_8002D1D0[])(M8022B5F0 *);
extern s32 (*D_8002D1E0[])(void);

/* Audio thread main loop: waits on its message queue, handles on/off and start/stop commands for the playback client, and serves the reply queue of each message. */ void audioThreadEntry(void)
{
    C8022B5F0 playbackClient;
    C8022B5F0 controlClient;
    M8022B5F0 *msg;

    osCreateMesgQueue(&pulseState, pulseState.msgs, 5);
    pulseState.unk2D = 0;
    pulseState.unk2C = 0;
    func_80105B78(&controlClient, &pulseState, 2);
    for (;;) {
        osRecvMesg(&pulseState, &msg, 1);
        if (msg == (M8022B5F0 *)2) {
            if (pendingLevel.unk5 == 0 || D_800458F0 != 0 || (effectMatrices.unk1C & 4)) {
                func_8022B090();
            }
            if (D_8002D1E0[pulseState.unk34]()) {
                pulseState.unk2E = 0;
                func_80116EB0(D_8005901C, D_8002D1C0, 0);
                func_80105BEC(&playbackClient);
                pulseState.unk2C = 0;
            }
            continue;
        }
        if (msg == (M8022B5F0 *)3) {
            func_80116EB0(D_8005901C, D_8002D1C0, 0);
            for (;;) {
                osRecvMesg(&pulseState, &msg, 1);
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
            pulseState.unk2D = 1;
            goto done;
        off:
            pulseState.unk2D = 0;
            goto done;
        start:
            if (pulseState.unk2D) {
                pulseState.unk34 = msg->arg;
                if (D_8002D1D0[pulseState.unk34]) {
                    D_8002D1D0[pulseState.unk34](msg);
                }
                if (!pulseState.unk2C) {
                    func_80105B78(&playbackClient, &pulseState, 1);
                    pulseState.unk2C = 1;
                }
            }
            goto done;
        stop:
            if (pulseState.unk2C) {
                func_80105BEC(&playbackClient);
                pulseState.unk2C = 0;
            }
            pulseState.unk2E = 0;
            func_80116EB0(D_8005901C, D_8002D1C0, 1);
        done:
            ;
        }
        if (msg->reply) {
            func_80116EB0(msg->reply, 0, 0);
        }
    }
}
