extern u32 osRomBase;
extern char D_00102510[];
extern char D_00102514[];
s32 romAssertHook(void *, void *, s32);

/* Reads one 32-bit word from the cartridge at romOffset (relative to osRomBase) through the uncached ROM window into *dst. Waits for the PI to go idle first. Asserts when dst is NULL. Always returns 0. */
s32 readRomWord(s32 romOffset, s32 *dst)
{
  if (dst == NULL)
  {
    romAssertHook(D_00102510, D_00102514, 0x3D);
  }
  while ((*((vu32 *) 0xA4600010)) & 3)
  {
  }

  *dst = *((s32 *) (((*((u32 *) &osRomBase)) | romOffset) | 0xA0000000));

  return 0;
}
