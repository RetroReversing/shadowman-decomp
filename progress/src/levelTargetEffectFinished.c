struct B { u8 pad[0x2C]; s16 v; u8 pad2[0xA]; };
struct C { u8 pad[8]; s16 *p; };
struct G { u8 pad0[4]; s16 idx; u8 pad6[0x10]; s16 f16; u8 pad18[0x18]; struct B *b; struct C *c; };
extern struct G animSlotIndices;
extern struct { s32 a; s32 b; } gFragTimeSteps;
extern s32 gEffectCount;

/* Returns 1 when the level target effect has no timer, or its timer has dropped below the end threshold. */
s32 levelTargetEffectFinished(void) {
    s16 *timer = animSlotIndices.c[animSlotIndices.b[animSlotIndices.idx].v].p;
    if (timer == NULL) {
        return 1;
    }
    return *timer < animSlotIndices.f16 + gFragTimeSteps.b * (gEffectCount + 5);
}
