typedef struct 
{
  f32 x;
  f32 y;
  f32 z;
} Vec3;
typedef struct 
{
  s32 unk0;
  f32 x;
  f32 y;
  f32 z;
  u8 pad[0x24];
} PathNode;
f32 sweepSegmentFiltered(void *, Vec3 *, f32);
extern PathNode *pathNodeArray;
extern u8 stepperSoundOrigin[];

/* Finds the nearest path node in `list` that is within 300 units vertically and has a
   clear line of sight from both `pos` and the stepper sound point. Returns its index,
   or -1 when none qualifies. */
s16 findVisiblePathNode(Vec3 *pos, s16 *list, s16 count)
{
  Vec3 src;
  Vec3 dst;
  Vec3 cur;
  f32 best;
  f32 dist;
  f32 dx;
  f32 dz;
  s16 result;
  s16 i;
  s16 *p;
  result = -1;
  src = *pos;
  best = 3.4028235e+38f;
  src.y += 70.0f;
  i = count;
  if (0 != i)
  {
    f32 radius;
    radius = 30.0f;
    do
    {
      i--;
      p = (s16 *) ((i * 2) + ((s32) list));
      cur.x = pathNodeArray[*p].x;
      cur.y = pathNodeArray[*p].y;
      cur.z = pathNodeArray[*p].z;
      if (__builtin_fabs(src.y - cur.y) < (300.0))
      {
        dx = src.x - cur.x;
        dz = src.z - cur.z;
        dist = (dx * dx) + (dz * dz);
        if (dist < best)
        {
          dst.x = cur.x;
          dst.z = cur.z;
          dst.y = cur.y + (50.0f);
          if (sweepSegmentFiltered(stepperSoundOrigin, &dst, radius) != 0.0f)
          {
            if (sweepSegmentFiltered(&src, &dst, radius) != 0.0f)
            {
 do { best = dist; } while (0);
              result = *p;
 do { } while (0);
            }
          }
        }
      }
    }
    while (i != 0);
  }
  return result;
}
