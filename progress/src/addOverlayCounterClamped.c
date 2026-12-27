extern struct { char pad[0x88]; int x; } gOverlayState;
extern int D_80075B04;
/* Adds amount to the overlay counter, clamped to 0..999, and returns the part that did not fit (setting D_80075B04 if any was left over). */ /* Adds amount to the overlay counter, clamped to 0..999, and returns the part that did not fit (setting the overflow flag if any was left over). */ int addOverlayCounterClamped(int amount) {
    int total = gOverlayState.x + amount;
    gOverlayState.x = total;
    if (total < 0) {
        amount -= total;
        gOverlayState.x = 0;
    } else if (total >= 1000) {
        amount -= total - 999;
        gOverlayState.x = 999;
    }
    if (amount != 0) {
        D_80075B04 = 1;
    }
    return amount;
}
