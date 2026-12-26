extern s32 requestDmaSync(void *);
extern s32 func_80116EB0(void *, void *, s32);
extern s32 osRecvMesg(void *, void *, s32);
extern char pulseState[];
extern char gMenuState[];

typedef struct {
    s32 sp10;
    s32 sp14;
} UnkMsg;

void func_802DAE88(void) {
    UnkMsg msg;
    s32 pad[3];
    s64 sp28[1];

    msg.sp14 = (s32)gMenuState;
    if (requestDmaSync((void *)msg.sp14) != 0) {
        msg.sp10 = 0;
    } else {
        msg.sp10 = 1;
    }
    func_80116EB0(pulseState, &msg, 1);
    osRecvMesg(gMenuState, sp28, 1);
}
