typedef struct { s32 mode; s32 linkState; s32 unused; s32 padA; s32 padB; } LinkedPadState;
typedef struct { u8 pad[0x6C]; s32 *latch; } PadObject;
extern LinkedPadState *D_80073324;
extern s32 gameFlagIsSet(s32);
extern void playIdleChirp(void);
extern void playPositionalSound(s32, void *, s32);

/* Latches a linked pad's flag and plays its click once the pair is in the
 * right state. If game flag 0xA7 is clear, plays an idle chirp instead. */
void updateLinkedPadSound(s32 *event) {
    LinkedPadState *state;
    PadObject *pad;
    s32 *latch;
    if (gameFlagIsSet(0xA7) == 0) {
        playIdleChirp();
        return;
    }
    state = D_80073324;
    pad = (PadObject *)event[2];
    latch = pad->latch;
    if ((s32)pad == state->padA) {
        if (state->mode == 1 && state->linkState == 0 && *latch == 0) {
            *latch = state->mode;
            playPositionalSound(0x15E, (char *)pad + 0x24, 0);
        }
    } else if ((s32)pad == state->padB) {
        if (state->mode == 1 && state->linkState == state->mode && *latch == 0) {
            *latch = state->linkState;
            playPositionalSound(0x15E, (char *)pad + 0x24, 0);
        }
    }
}
