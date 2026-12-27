extern int gOverlayState[];

/* Resets the tail words (0x6C-0x90) of gOverlayState to their level-start values. */
void resetOverlayFields(void) {
    gOverlayState[0x6C/4] = 0x1388;
    gOverlayState[0x70/4] = 0x1388;
    gOverlayState[0x74/4] = 0x2710;
    gOverlayState[0x78/4] = 0;
    gOverlayState[0x7C/4] = 0;
    gOverlayState[0x80/4] = 0;
    gOverlayState[0x88/4] = 0;
    gOverlayState[0x84/4] = 0;
    gOverlayState[0x90/4] = 0;
    gOverlayState[0x8C/4] = 0;
}
