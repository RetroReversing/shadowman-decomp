extern u64 getSystemTicks(void);
extern void waitSeconds(f32);
extern u8 gMsgBusy;
extern u64 gFrameStartTicks;

/* Phase 1 records the frame start time. Phase 2 waits out the rest of the frame budget when the debug flag is set. */ void throttleFrameTiming(u8 phase) {
    u64 elapsed;

    switch (phase) {
    case 1:
        gFrameStartTicks = getSystemTicks();
        break;
    case 2:
        elapsed = getSystemTicks() - gFrameStartTicks;
        if ((f32) elapsed * *(f32 *) 0x200170 < *(f32 *) 0x200174 && gMsgBusy != 0) {
            waitSeconds(*(f32 *) 0x200178);
        }
        break;
    }
}
