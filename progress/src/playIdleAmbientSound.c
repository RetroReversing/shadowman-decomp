int musicCueReached();
int randomInt();
void queueSoundWithPan(int, int, int);
/* When the owner's state at +0x7A is 0 and no music cue has been reached, plays one of two ambient sounds (0x20 or 0x21) chosen at random, at centre pan and full volume. */ void playIdleAmbientSound(void *arg0) {
    if (*(short *)(*(char **)((char *)arg0 + 8) + 0x7A) == 0 && musicCueReached() == 0) {
        if (randomInt() & 0x100) {
            queueSoundWithPan(0x21, 0x3F, 0x7FFF);
        } else {
            queueSoundWithPan(0x20, 0x3F, 0x7FFF);
        }
    }
}
