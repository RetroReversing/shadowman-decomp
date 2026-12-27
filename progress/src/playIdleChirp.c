s32 musicCueReached(void);
s32 randomInt(void);
void queueSoundWithPan(s32, s32, s32);

/* While no music cue has been reached, plays one of three idle chirp sounds picked at random. */
void playIdleChirp(void) {
    s32 r;
    if (musicCueReached() == 0) {
        s32 x = randomInt();
        r = x - (x / 3) * 3;
        switch (r) {
        case 0:
            queueSoundWithPan(0x1A, 0x3F, 0x7FFF);
            break;
        case 1:
            queueSoundWithPan(0x1B, 0x3F, 0x7FFF);
            break;
        case 2:
            queueSoundWithPan(0x1C, 0x3F, 0x7FFF);
            break;
        }
    }
}
