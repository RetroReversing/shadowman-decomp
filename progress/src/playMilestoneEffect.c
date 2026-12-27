s32 queueSoundWithPan();
s32 musicCueReached();
s32 queueEffectRequest();
s32 getOverlayStateWord();
s32 dispatchSlotHandler();
extern char animSlotIndices[];
extern char levelTarget[];

/* When no music cue is due, plays the sound for the current milestone (overlay state word 0, one of five thresholds from 5000 to 9000) and queues the milestone effect. */ void playMilestoneEffect(void) {
    s32 soundId;
    if (musicCueReached() == 0) {
        switch (getOverlayStateWord(0)) {
        case 0x1388:
            soundId = 0x56;
            break;
        case 0x1770:
            soundId = 0x57;
            break;
        case 0x1B58:
            soundId = 0x58;
            break;
        case 0x1F40:
            soundId = 0x59;
            break;
        case 0x2328:
            soundId = 0x5A;
            break;
        default:
            goto tail;
        }
        queueSoundWithPan(soundId, 0x3F, 0x7FFF);
tail:
        queueEffectRequest(levelTarget, animSlotIndices, 0, 0xA, 0x28, 2);
        dispatchSlotHandler(0, 0x3E8);
    }
}
