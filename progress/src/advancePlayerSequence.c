typedef struct {
    u8 pad0[0xC];
    s32 timer;
    s16 *sequence;
    u8 pad14[0xE];
    s16 motionId;
    u8 pad24[0x14];
    u8 state;
    u8 pad39[0xB];
    u32 flags;
    u8 pad48[0x62];
    s16 sequenceDone;
} PlayerSequenceActor;

extern PlayerSequenceActor *gPlayerActor;

/* While the player is in sequence state 0xB, loads the next motion id from the sequence list and sets the sequence flags. A -1 entry marks the sequence done; a missing list resets the timer and state. */
void advancePlayerSequence(void) {
    PlayerSequenceActor *p = gPlayerActor;
    s32 v;

    if (p->state == 0xB) {
        if (p->sequence == NULL) {
            p->timer = 0;
            p->state = 0;
            return;
        }
        p->flags |= 0x10000;
        v = *p->sequence;
        if (v == -1) {
            p->sequenceDone = 1;
            return;
        }
        p->motionId = v;
        p->flags = (p->flags & 0xBFFFFFFF) | 0x40;
        p->flags &= ~8;
        p->flags &= 0xFFFDFFFF;
    }
}
