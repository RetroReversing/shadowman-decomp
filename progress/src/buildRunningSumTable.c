/* Fills out[0..count] with a running sum of the u16 deltas. A delta with bit 0 set stores the sum tagged with 1 and adds one extra to the sum. */
void buildRunningSumTable(s32 *out, s32 sum, u16 *deltas, s32 count)
{
  s32 i;
  for (i = 0; i <= count; i++)
  {
    if ((*deltas) & 1)
    {
      s32 next;
      *out = sum | 1;
      next = sum + 1;
      sum = next + (*deltas);
    }
    else
    {
      *out = sum;
      sum += *deltas;
    }
    deltas++;
    out++;
  }
}
