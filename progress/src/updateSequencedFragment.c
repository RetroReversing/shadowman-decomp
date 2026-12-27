s32 isPointInStepHeightBox(void *);
void applyLightToVertices(void *);
extern u16 D_80052776;

typedef struct {
    u8 pad00[0x18];
    f32 scale;
    u8 pad1C[0x24];
    u16 stepIndex;
    u16 timer;
    u8 *digits;
    u8 pad48[8];
    u16 reload;
} SequencedFragment;

/* Ticks a fragment's timer; when it runs out, reloads it and moves to the next digit of its digit string, setting scale from that digit. Applies the light when isPointInStepHeightBox reports true. */
void updateSequencedFragment(SequencedFragment *frag) {
    s32 a;
    s32 sum;
    s16 idx;

    a = frag->timer - D_80052776;
    frag->timer = a;
    if ((s16)a <= 0) {
        sum = a + frag->reload;
        idx = frag->stepIndex + 1;
        frag->timer = sum;
        frag->stepIndex = idx;
        if (frag->digits[idx] == 0) {
            frag->stepIndex = 0;
        }
        idx = *(s16 *)&frag->stepIndex;
        frag->scale = (f32)((s32)(frag->digits[idx] - 0x30)) * *(f32 *)0x202400;
    }
    if (isPointInStepHeightBox(frag) != 0) {
        applyLightToVertices(frag);
    }
}
