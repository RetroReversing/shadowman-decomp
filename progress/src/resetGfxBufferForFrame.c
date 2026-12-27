extern int frameBufferIndex;
extern int gfxBufferRemaining;
extern int gfxBufferPairs[];
extern int gfxBufferPos;
/* Starts a new frame by resetting the remaining space and write position of the current gfx buffer. */ void resetGfxBufferForFrame(void) {
    gfxBufferRemaining = 0x43FF;
    gfxBufferPos = gfxBufferPairs[frameBufferIndex];
}
