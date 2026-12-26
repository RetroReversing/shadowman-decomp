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
extern S8022B5F0 D_80059738;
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

    osCreateMesgQueue(&D_80059738, D_80059738.msgs, 5);
    D_80059738.unk2D = 0;
    D_80059738.unk2C = 0;
    func_80105B78(&controlClient, &D_80059738, 2);
    for (;;) {
        osRecvMesg(&D_80059738, &msg, 1);
        if (msg == (M8022B5F0 *)2) {
            if (pendingLevel.unk5 == 0 || D_800458F0 != 0 || (effectMatrices.unk1C & 4)) {
                func_8022B090();
            }
            if (D_8002D1E0[D_80059738.unk34]()) {
                D_80059738.unk2E = 0;
                func_80116EB0(D_8005901C, D_8002D1C0, 0);
                func_80105BEC(&playbackClient);
                D_80059738.unk2C = 0;
            }
            continue;
        }
        if (msg == (M8022B5F0 *)3) {
            func_80116EB0(D_8005901C, D_8002D1C0, 0);
            for (;;) {
                osRecvMesg(&D_80059738, &msg, 1);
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
            D_80059738.unk2D = 1;
            goto done;
        off:
            D_80059738.unk2D = 0;
            goto done;
        start:
            if (D_80059738.unk2D) {
                D_80059738.unk34 = msg->arg;
                if (D_8002D1D0[D_80059738.unk34]) {
                    D_8002D1D0[D_80059738.unk34](msg);
                }
                if (!D_80059738.unk2C) {
                    func_80105B78(&playbackClient, &D_80059738, 1);
                    D_80059738.unk2C = 1;
                }
            }
            goto done;
        stop:
            if (D_80059738.unk2C) {
                func_80105BEC(&playbackClient);
                D_80059738.unk2C = 0;
            }
            D_80059738.unk2E = 0;
            func_80116EB0(D_8005901C, D_8002D1C0, 1);
        done:
            ;
        }
        if (msg->reply) {
            func_80116EB0(msg->reply, 0, 0);
        }
    }
}
