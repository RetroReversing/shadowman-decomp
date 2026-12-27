typedef signed int s32;
#define NULL ((void *)0)

typedef struct { char pad0[0x14]; s32 flags; s32 visible; s32 timer; char pad20[0x20]; s32 f40; s32 f44; s32 f48; s32 f4C; s32 f50; s32 f54; } OverlayState;
extern OverlayState gOverlayState;
extern s32 D_80075AC0;
s32 drawOverlaySprite(void);
s32 drawTimedOverlay(void);

/* Counts the overlay's 180-frame timer down, restarting it when the target is idle or changes, and draws the overlay while its mode is 1. */
s32 updateTimedOverlay(void *target) {
    if (target == NULL) {
        OverlayState *state = &gOverlayState;
        if (state->f40 != 0 || state->f44 != 0 || state->f48 != 0 || !(state->flags & 1)) {
            gOverlayState.f40 = 0;
            gOverlayState.f44 = 0;
            gOverlayState.f48 = 0;
            gOverlayState.visible = 1;
            gOverlayState.timer = 0xB4;
            if (!(gOverlayState.flags & 1)) goto n;
        }
        gOverlayState.timer = gOverlayState.timer - 1;
        if (gOverlayState.timer < 0) gOverlayState.visible = 0;
        if (0) {
n:
            gOverlayState.visible = 1;
        }
        if (D_80075AC0 == 1) drawOverlaySprite();
    } else {
        OverlayState *state = &gOverlayState;
        if (state->f40 != 0 || state->f44 != 0 || state->f4C != 0 || state->f50 != 0 || state->f54 != 0 || !(state->flags & 1)) {
            gOverlayState.f40 = 0;
            gOverlayState.f44 = 0;
            gOverlayState.f4C = 0;
            gOverlayState.f50 = 0;
            gOverlayState.f54 = 0;
            gOverlayState.visible = 1;
            gOverlayState.timer = 0xB4;
            if (!(gOverlayState.flags & 1)) goto m;
        }
        gOverlayState.timer = gOverlayState.timer - 1;
        if (gOverlayState.timer < 0) gOverlayState.visible = 0;
        if (0) {
m:
            gOverlayState.visible = 1;
        }
        if (D_80075AC0 == 1) drawTimedOverlay();
    }
    return 1;
}
