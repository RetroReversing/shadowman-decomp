void memsetBytes(s32, s32, s32);
s32 evictOldestCacheEntry(s32);
s32 findCacheBlock(s32, s32);
s32 defragmentCacheSlots();
extern u16 cacheSeedCounter;
/* Allocates a zeroed cache block of arg0 bytes, evicting old entries and defragmenting between up to 100 attempts; returns 0 when none fits. */ s32 allocCacheBlock(s32 arg0) {
  u32 attempt;
  s32 block;
  s32 tag;
  u16 nextCounter;
  nextCounter = cacheSeedCounter + 1;
  cacheSeedCounter = nextCounter;
  if ((u32)(nextCounter & 0xFFFF) >= 0x7FFFU) cacheSeedCounter = 0;
  attempt = 1;
  tag = cacheSeedCounter | 0x8000;
  do {
    block = findCacheBlock(arg0, tag);
    if (block != 0) {
      memsetBytes(block, 0, arg0);
      return block;
    }
    if (attempt < 0x32U) evictOldestCacheEntry(0);
    else evictOldestCacheEntry(1);
    attempt++;
    defragmentCacheSlots();
  } while (attempt < 0x64U);
  return 0;
}
