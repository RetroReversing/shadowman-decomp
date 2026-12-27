s32 loadBlobChunk();
s32 allocAndLoadBlobEntry();
extern char gBlobSource[];

/* Loads a blob chunk into dst (or into a new buffer when dst is NULL), then rebases it: each word, which is an offset from the start of the blob, gets the buffer address added. Returns the buffer. */
u32 *relocateBlob(s32 blobTable, s16 blobIndex, u32 *dst) {
  u32 *buf;
  s32 i;
  s32 wordCount;
  if (dst == NULL) {
    buf = (u32 *)allocAndLoadBlobEntry(blobTable, blobIndex);
  } else {
    buf = dst;
    loadBlobChunk(blobIndex, buf, blobTable, gBlobSource);
  }
  wordCount = buf[0] >> 2;
  for (i = 0; i < wordCount; i++) {
    buf[i] += (u32)buf;
  }
  return buf;
}
