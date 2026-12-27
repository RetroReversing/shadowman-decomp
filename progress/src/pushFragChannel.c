typedef struct {
    s32 length;
    void *node;
    s32 progress;
    s32 startPos;
} FragChannel;

s32 wrapLineLength();
extern FragChannel fragChannels[];
extern s32 fragRotation;
extern s32 fragActiveChannel;

/* Starts a new fragment channel: advances the active channel and the rotation, then stores
   the node and length, clears progress and sets startPos from the wrapped line length. */
void pushFragChannel(void *node, s32 length) {
    s32 oldRotation;
    fragActiveChannel = (fragActiveChannel + 1) % 4;
    oldRotation = fragRotation;
    fragRotation = (oldRotation + 1) % 4;
    fragChannels[fragActiveChannel].length = length;
    fragChannels[fragActiveChannel].node = node;
    fragChannels[fragActiveChannel].progress = 0;
    fragChannels[fragActiveChannel].startPos = wrapLineLength(&fragChannels[fragActiveChannel], length, oldRotation);
}
