s32 copyRncChunk(s32, s32);
u32 checksumBytes(u8 *, u32);
void unpDecompress(s32, u8 *, s32);

/* Copies an RNC chunk into chunkBuf and unpacks it into out, retrying up to 29 times until the unpacked data's checksum matches. Returns the source address advanced past the chunk. */
s32 decodeRncChunk(s32 source, s32 chunkBuf, u8 *out, s32 outSize)
{
  s32 chunkSize;
  s32 unpackedSize;
  u32 expectedChecksum;
  u32 attempt;
  for (attempt = 1; attempt < 0x1E; attempt++) {
    chunkSize = copyRncChunk(source, chunkBuf);
    expectedChecksum = *((s32 *) (((u8 *) chunkBuf) + 0xC));
    unpackedSize = *((s32 *) (((u8 *) chunkBuf) + 4));
    unpDecompress(chunkBuf, out, outSize);
    if (checksumBytes(out, unpackedSize) == expectedChecksum) {
      source += chunkSize;
      return source;
    }
  }
}
