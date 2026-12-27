extern s32 gImpactState;

/* Runs the sweep's handler from its target object, after recording impactState, unless the sweep's kind is 0x10. */
void runSweepHandler(s32 impactState, void *sweep) {
    void (*handler)(void *);

    handler = *(void (**)(void *))((s8 *)*(void **)((s8 *)sweep + 0xC) + 0x20);
    if (handler != NULL) {
        gImpactState = impactState;
        if (*(s16 *)((s8 *)sweep + 0x16) != 0x10) {
            handler(sweep);
        }
    }
}
