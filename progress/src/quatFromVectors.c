typedef struct
{
  f32 x;
  f32 y;
  f32 z;
} Vec3;

typedef struct
{
  f32 w;
  f32 x;
  f32 y;
  f32 z;
} Quat;

/* Writes the unit quaternion (w, x, y, z) that rotates vector `from` onto vector `to`. */
void quatFromVectors(void *from, void *to, void *out)
{
  f32 fromX, fromY, fromZ;
  f32 fromXSq, fromYSq, fromZSq;
  f32 toX, toY, toZ;
  f32 lenSqFrom, lenSqProduct, dot;
  f32 w, crossX, crossY, crossZ;
  f32 scale, fromScale;
  f32 minLenSq;
  s32 minAxis;

  do
  {
    fromX = ((Vec3 *) from)->x; fromY = ((Vec3 *) from)->y; fromZ = ((Vec3 *) from)->z; fromXSq = fromX * fromX; fromYSq = fromY * fromY; fromZSq = fromZ * fromZ; toX = ((Vec3 *) to)->x; toY = ((Vec3 *) to)->y; toZ = ((Vec3 *) to)->z; lenSqFrom = (fromXSq + fromYSq) + fromZSq; lenSqProduct = lenSqFrom * (((toX * toX) + (toY * toY)) + (toZ * toZ)); dot = ((fromX * toX) + (fromY * toY)) + (fromZ * toZ);
  }
  while (0);

  if ((dot * dot) < lenSqProduct)
  {
    /* General case: half-angle form, w = |from||to| + dot, xyz = from x to, then normalize. */
    w = sqrtf(lenSqProduct) + dot;
    crossX = (fromY * toZ) - (toY * fromZ);
    crossY = (fromZ * toX) - (toZ * fromX);
    crossZ = (fromX * toY) - (toX * fromY);
    ;
    scale = (*((f32 *) 0x2026C8)) / sqrtf((((w * w) + (crossX * crossX)) + (crossY * crossY)) + (crossZ * crossZ));
    ((Quat *) out)->w = (f32) (w * scale);
    ((Quat *) out)->x = (f32) (crossX * scale);
    ((Quat *) out)->y = (f32) (crossY * scale);
    ((Quat *) out)->z = (f32) (crossZ * scale);
    return;
  }

  if (dot < 0.0f)
  {
    /* Opposite vectors: half turn about an axis perpendicular to `from`, picked from its smallest component. */
    toY = fromYSq;
    toZ = fromZSq;
    minLenSq = fromXSq;
    minAxis = 0;
    if (toY < minLenSq)
    {
      minLenSq = toY;
      minAxis = 1;
    }
    do { do { if (toZ < minLenSq)
    {
      minAxis = 2;
    } } while (0); } while (0);
    fromScale = (*((f32 *) 0x2026CC)) / sqrtf(lenSqFrom);
    fromX = fromX * fromScale;
    fromY = fromY * fromScale;
    fromZ = fromZ * fromScale;
    ((Quat *) out)->w = 0.0f;
    switch (minAxis)
    {
      case 0:
        ((Quat *) out)->x = fromX;
        ((Quat *) out)->y = -fromZ;
        ((Quat *) out)->z = fromY;
        return;

      case 1:
        ((Quat *) out)->x = fromZ;
        ((Quat *) out)->y = fromY;
        ((Quat *) out)->z = -fromX;
        return;

      case 2:
        ((Quat *) out)->x = -fromY;
        ((Quat *) out)->y = fromX;
        ((Quat *) out)->z = fromZ;
        return;

      default:
        return;
    }
  }

  /* Same direction: identity rotation. */
  ((Quat *) out)->x = 0.0f;
  ((Quat *) out)->y = 0.0f;
  ((Quat *) out)->z = 0.0f;
  ((Quat *) out)->w = *((f32 *) ((f32 *) 0x2026D0));
}
