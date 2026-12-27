extern struct { char pad[0x78]; int max; int x; } gOverlayState;
extern int D_80075AF8;
/* Adds amount to the overlay counter, clamped to 0..max, and returns the part that did not fit (setting D_80075AF8 if any was left over). */ int addBoundedOverlayCounter(int amount) {
    int total = gOverlayState.x + amount;
    gOverlayState.x = total;
    if (total < 0) {
        amount -= total;
        gOverlayState.x = 0;
    } else if (total > gOverlayState.max) {
        amount -= total - gOverlayState.max;
        gOverlayState.x = gOverlayState.max;
    }
    if (amount != 0) {
        D_80075AF8 = 1;
    }
    return amount;
}
