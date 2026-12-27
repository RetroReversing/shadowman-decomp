u32 readSpStatus(void);

/* Checks the RSP status: returns 1 if the task has yielded, and if the yield bit is set, clears bit 1 of the task's flags and sets the yielded bit. */
s32 osSpTaskYielded(void *task)
{
  s32 yielded;
  u32 status;
  status = readSpStatus();
  yielded = status >> 8;
  yielded = yielded & 1;
  if (status & 0x80)
  {
    *((s32 *) (((s8 *) task) + 4)) = (s32) (((*((s32 *) (((s8 *) task) + 4))) | yielded) & (~2));
  }
  return yielded;
}
