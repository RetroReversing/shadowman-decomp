void mtxMulPoint(f32, f32, f32, void *, void *);
/* Computes the min/max x, y and z of an actor's model vertices, offset by the actor's position and rotated by its matrix, and writes the six bounds to bounds. */
void computeActorBounds(void *actor, void *bounds)
{
  int lit;
  s32 corner[3];
  f32 temp_fv0;
  f32 temp_fv0_2;
  f32 temp_fv0_3;
  f32 minX;
  f32 maxX;
  f32 minY;
  f32 maxY;
  f32 minZ;
  f32 maxZ;
  s16 *vert;
  s32 vertIndex;
  s32 vertCount;
  u16 temp_v1_2;
  void *temp_s0;
  void *temp_v1;
  void *var_v1;
  temp_s0 = *((void **) (((char *) actor) + 8));
  temp_v1 = *((void **) (((char *) temp_s0) + 0x64));
  vert = *((s16 **) (((char *) temp_v1) + 0x18));
  vertIndex = 1;
  temp_v1_2 = *((u16 *) (((char *) temp_v1) + 0x32));
  maxX = (f32) (*((s16 *) (((char *) vert) + 0)));
  minX = maxX;
  maxY = (f32) (*((s16 *) (((char *) vert) + 2)));
  minY = maxY;
  maxZ = (f32) (*((s16 *) (((char *) vert) + 4)));
  minZ = maxZ;
  lit = 1;
  if (((s32) temp_v1_2) > lit)
  {
    vertCount = (s32) temp_v1_2;
    var_v1 = (void *) (4 + ((s32) vert));
    vert += 3;
    do
    {
      temp_fv0 = (f32) (*vert);
      var_v1 += 6;
      if (temp_fv0 < minX) minX = temp_fv0;
      if (maxX < temp_fv0) maxX = temp_fv0;
      temp_fv0_2 = (f32) (*((s16 *) (((char *) var_v1) + (-2))));
      if (temp_fv0_2 < minY) minY = temp_fv0_2;
      if (maxY < temp_fv0_2) maxY = temp_fv0_2;
      temp_fv0_3 = (f32) (*((s16 *) (((char *) var_v1) + 0)));
      if (temp_fv0_3 < minZ) minZ = temp_fv0_3;
      if (maxZ < temp_fv0_3) maxZ = temp_fv0_3;
      vertIndex += 1;
      vert += 3;
    }
    while (vertIndex < vertCount);
  }
  mtxMulPoint(minX, minY, minZ, &corner, (char *)temp_s0 + 0x34);
  *((f32 *) (((char *) bounds) + 0)) = minX + *((f32 *) (((char *) temp_s0) + 0x58));
  *((f32 *) (((char *) bounds) + 4)) = maxX + *((f32 *) (((char *) temp_s0) + 0x58));
  *((f32 *) (((char *) bounds) + 8)) = minY + *((f32 *) (((char *) temp_s0) + 0x5C));
  *((f32 *) (((char *) bounds) + 0xC)) = maxY + *((f32 *) (((char *) temp_s0) + 0x5C));
  *((f32 *) (((char *) bounds) + 0x10)) = minZ + *((f32 *) (((char *) temp_s0) + 0x60));
  *((f32 *) (((char *) bounds) + 0x14)) = maxZ + *((f32 *) (((char *) temp_s0) + 0x60));
}
