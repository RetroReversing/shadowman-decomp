extern int gOverlayState[];
/* Sets or clears the given flag bits in the overlay state word at index 5. */ void setOverlayFlag(int flagMask, int enable) {
    if (enable) gOverlayState[5] |= flagMask;
    else gOverlayState[5] &= ~flagMask;
}
