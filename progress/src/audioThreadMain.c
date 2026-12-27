s32 enqueueAudioTaskNode();
u32 audioBuildFrame();
s32 func_80113D60();
s32 osRecvMesg();
s32 setEventMesg();
extern s32 gAudioFrame;
extern char D_8004E078[];
extern char D_8004EAF8[];

/* Audio thread entry: waits on its message queue and, on each frame message, runs the
 * audio update for the current frame buffer. Message 3 stops the thread. */
void audioThreadMain(void) {
    s32 sp10[4];
    u32 msg;
    u32 s2;
    u32 frameTicks;

    s2 = 0;
    frameTicks = 0;
    setEventMesg(6, D_8004EAF8, 4);
    enqueueAudioTaskNode(sp10, D_8004EAF8, 3);
    for (;;) {
        osRecvMesg(D_8004EAF8, &msg, 1);
        switch (msg) {
            case 3:
                goto hang;
            case 2:
                frameTicks += 1;
                if (frameTicks < 0x15) {
                    continue;
                }
                frameTicks = 0;
                break;
            case 4:
                break;
            default:
                continue;
        }
        for (;;) {
            if (func_80113D60() & 0x80000000) {
                break;
            }
            s2 = audioBuildFrame(D_8004E078 + ((u32)((u32)gAudioFrame % 3)) * 0x1C, s2, ((u32)((u32)gAudioFrame % 3)));
            if (s2 == 0) {
                break;
            }
        }
    }
hang:
    for (;;) { }
}
