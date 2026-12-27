extern struct { char pad[0x74]; int value; } gOverlayState;
extern int gOverlayOverflowed;

/* Adds amount to the overlay value, clamped to 0..10000. Returns the part of amount that did not fit, and flags overflow when there is any. */
int addOverlayValueClamped(int amount) {
    int total = gOverlayState.value + amount;
    gOverlayState.value = total;
    if (total < 0) {
        amount -= total;
        gOverlayState.value = 0;
    } else if (total > 10000) {
        amount = (10000 - total) + (amount);
        gOverlayState.value = 10000;
    }
    if (amount != 0) {
        gOverlayOverflowed = 1;
    }
    return amount;
}
