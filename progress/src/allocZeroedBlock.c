s32 heapAlloc(s32, s32, s32, s32);
s32 memsetBytes(s32, s32, s32);

/* Allocates size bytes from the heap (aligned to 1 << alignShift, flag 8) and zeroes them. Returns 0 when size is 0. */
s32 allocZeroedBlock(s32 size, s32 alignShift, s32 reserved)
{
  s32 addr;
  if (size == 0)
  {
    return 0;
  }
  addr = heapAlloc(size, alignShift, reserved, 8);
  memsetBytes(addr, 0, size);
  return addr;
}
