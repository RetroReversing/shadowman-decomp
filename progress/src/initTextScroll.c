typedef struct {
    s32 buffer;
    s32 bufferPos;
    f32 height;
    s32 scrollPos;
    s8 active;
} TextScroll;

extern s32 gTextScroll;
extern u16 gfxClipHeight;
extern s32 gTextScrollHandle;
extern s32 gBlobSource;
extern s8 gTextScrollEnabled;

s32 allocZeroed(s32, s32, s32);
s32 loadBlobChunk(s16, s32, s32, s32 *);
s32 getBlobEntrySize(s32, s16);
s32 loadScrollTable(s32, u16);
void resetFragChannels(void);

/* Allocates the scroll text buffer for a blob entry, loads the blob into it, and resets the scroll state to the clip height. */
void initTextScroll(s32 blobTable, s16 blobId) {
    s32 buffer;
    TextScroll *scroll;
    s32 clipHeight;

    resetFragChannels();
    buffer = allocZeroed(getBlobEntrySize(blobTable, blobId) + 1, 2, 0);
    scroll = (TextScroll *)&gTextScroll;
    scroll->bufferPos = buffer;
    loadBlobChunk(blobId, buffer, blobTable, &gBlobSource);
    scroll->buffer = buffer;
    scroll->active = 0;
    scroll->bufferPos = buffer;
    scroll->scrollPos = 0;
    clipHeight = gfxClipHeight;
    gTextScrollEnabled = 1;
    scroll->height = (f32)clipHeight;
    gTextScrollHandle = loadScrollTable(0x35, clipHeight);
}
