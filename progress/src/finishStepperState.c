struct B { s32 p0; s32 x; };
struct S { s32 p0; s32 flags; s32 state; s32 c; struct B *b; };
struct T { char pad[0x16]; s16 h; };
extern struct T *D_80075510;

/* Sets the stepper's end state from its mode, clears the stepper's flag when unset, and marks the global status block when the finish flag is set. */ void finishStepperState(struct S *stepper) {
    s32 mode = stepper->b->x;
    if (mode == 2) {
        stepper->state = 4;
    } else if (mode == 0) {
        stepper->state = 4;
        if (stepper->flags & 1) {
            stepper->state = 0;
        }
    }
    if (stepper->flags & 2) {
        D_80075510->h = 2;
    }
    if (!(stepper->flags & 1)) {
        stepper->c = 0;
    }
}
