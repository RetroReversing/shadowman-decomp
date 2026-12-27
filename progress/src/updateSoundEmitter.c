static __inline__ u16 __repair_inline(u16 a) { return a; }
extern s32 randomInt(u16);
extern void playPositionalSound(s16, s32, s32);
extern u16 D_80052776;
extern s32 gUpdateFlags;

/* Advances a sound emitter's timer each frame; when it reaches the period, restarts it and plays the sound if the random roll passes the emitter's chance. */ void updateSoundEmitter(void *object) {
    s16 nextTimer;
    s32 roll;
    u16 timer;
    u8 *emitter;

    if (gUpdateFlags & 1) {
        emitter = (u8 *)object + 8;
        timer = __repair_inline(*(s16 *)(emitter + 4));
        if (*(s16 *)(emitter + 4) == *(s16 *)(emitter + 6)) {
            *(s16 *)(emitter + 4) = 0;
            roll = randomInt(timer);
            if ((s32) emitter[0xE] >= (roll % 255)) {
                playPositionalSound(*(s16 *)(emitter + 0xC), *(s32 *)((u8 *)object + 8), 0);
            }
        } else {
            nextTimer = timer + D_80052776;
            *(s16 *)(emitter + 4) = nextTimer;
            if (*(s16 *)(emitter + 6) < nextTimer) {
                *(s16 *)(emitter + 4) = (s16) *(u16 *)(emitter + 6);
            }
        }
    }
}
