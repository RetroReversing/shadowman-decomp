void setTextWindowHoldFlags(void *window);

/* Holds the text window: sets its hold flags while its busy counter runs, otherwise sets the hold state. */
void holdTextWindowIfBusy(short *window) {
    if (window[0x34/2] > 0) {
        window[0x36/2] |= 0x84;
    } else {
        setTextWindowHoldFlags(window);
    }
}
