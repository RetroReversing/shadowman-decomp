extern struct { char pad[0x8C]; int x; } gOverlayState;
extern int gOverlayScrollClamped;

/* Adds delta to the overlay scroll x, clamped to 0..0x200. Returns the part of delta that did not fit, and sets gOverlayScrollClamped when it had to clamp. */
int applyOverlayScroll(int delta) {
    int newX = gOverlayState.x + delta;
    gOverlayState.x = newX;
    if (newX < 0) {
        delta -= newX;
        gOverlayState.x = 0;
    } else if (newX > 0x200) {
        delta -= newX - 0x200;
        gOverlayState.x = 0x200;
    }
    if (delta != 0) {
        gOverlayScrollClamped = 1;
    }
    return delta;
}
