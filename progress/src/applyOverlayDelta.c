typedef struct { u8 pad[0x90]; s32 v; } S;
typedef struct { s32 a[3]; } V;
extern S gOverlayState;
extern s32 D_80075B0C;
extern V D_20E26C;
s32 countActiveTrackedObjects(s32);

/* Adds delta to the overlay counter, clamped to the range 0 up to a limit taken from
 * the table for the active tracked objects. Returns the part of delta not applied, and
 * sets D_80075B0C when some of it was left over. */
s32 applyOverlayDelta(s32 delta) {
    V limits;
    s32 value;
    s32 limit;

    limits = D_20E26C;
    value = gOverlayState.v + delta;
    gOverlayState.v = value;
    if (value < 0) {
        delta -= value;
        gOverlayState.v = 0;
    } else {
        limit = limits.a[countActiveTrackedObjects(1)];
        if (limit < gOverlayState.v) {
            delta -= gOverlayState.v - limit;
            gOverlayState.v = limit;
        }
    }
    if (delta != 0) {
        D_80075B0C = 1;
    }
    return delta;
}
