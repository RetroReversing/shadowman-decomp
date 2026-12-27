extern struct { char pad[0x78]; int x; } gOverlayState;
extern int D_80075AF4;

/* Adds amount to the overlay value, clamped to 0..10000. Returns the part that did not fit and flags D_80075AF4 when any was left over. */
int addClampedOverlayValue(int amount) {
    int value = gOverlayState.x + amount;
    gOverlayState.x = value;
    if (value < 0) {
        amount -= value;
        gOverlayState.x = 0;
    } else if (value > 10000) {
        amount = (10000 - value) + amount;
        gOverlayState.x = 10000;
    }
    if (amount != 0) {
        D_80075AF4 = 1;
    }
    return amount;
}
