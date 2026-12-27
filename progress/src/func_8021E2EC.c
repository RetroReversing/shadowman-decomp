extern int frameBufferIndex;
extern int gGfxBufferRemaining;
extern int gBufferPair[];
extern int gGfxBufferPos;
void func_8021E2EC(void) {
    gGfxBufferRemaining = 0x43FF;
    gGfxBufferPos = gBufferPair[frameBufferIndex];
}
