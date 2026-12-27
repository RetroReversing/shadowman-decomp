s32 osVirtualToPhysical(void *a);

/* Writes six display-list words for a texture load from its descriptor, converting pointers to physical addresses, clears the descriptor's pending flag at +0x2C, and returns the position after the words. */ void *writeTextureDisplayList(void *texture, s32 tileId, s32 offset, void *dl)
{
    s32 *dlWords;
    u16 tileIdWord;
    s32 tileWord;
    void *dlEnd;

    tileIdWord = tileId;
    dlWords = dl;
    dlWords[0] = tileIdWord | 0x08000000;
    tileWord = (tileIdWord << 0x10) | ((offset << 1) & 0xFFFF);
    dlWords[1] = tileWord;
    dlWords[2] = 0x0B000020;
    dlWords[3] = osVirtualToPhysical((char *) texture + 8);
    dlEnd = dlWords + 6;
    dlWords[4] = (((*((u8 *) texture + 0x2F)) << 0x10) | 0x0E000000) | *((u16 *) ((char *) texture + 2));
    dlWords[5] = osVirtualToPhysical(*((void **) ((char *) texture + 0x28)));
    *((s32 *) ((char *) texture + 0x2C)) = 0;
    return dlEnd;
}
