typedef struct { f32 x; f32 y; f32 z; } Vec3_DA00;
typedef struct {
  Vec3_DA00 b;
  u8 pad[0x300 - 24];
  Vec3_DA00 a;
} EntB_DA00;
typedef struct {
  s32 unk0;
  f32 unk4;
  u8 pad8[0x2FC - 8];
  EntB_DA00 ent[10];
} Head_DA00;
extern Head_DA00 *gSpiritMeshes;
f32 randomFloatRange(f32);

/* Re-rolls the random per-spirit offsets when the radius changes; each entry's b copies the previous entry's a. */ void updateSpiritMeshOffsets(s32 unused, f32 radius)
{
  Head_DA00 *spiritMesh;
  EntB_DA00 *entries;
  s32 i;
  f32 jitterRange;
  f32 jitterBase;
  spiritMesh = gSpiritMeshes;
  if (radius != spiritMesh->unk4)
  {
    jitterRange = radius * *(f32 *)0x215CF4;
    entries = &spiritMesh->ent[0];
    spiritMesh->unk4 = radius;
    jitterBase = jitterRange * *(f32 *)0x215CF8;
    for (i = 0; i < 10; i++)
    {
      EntB_DA00 *entry = &entries[i];
      do { entry[-1].a.x = randomFloatRange(jitterRange);
      entry[-1].a.y = randomFloatRange(jitterRange);
      entry[-1].a.z = randomFloatRange(jitterRange);
      if (entry[-1].a.x < 0.0f) entry[-1].a.x -= jitterBase; else entry[-1].a.x += jitterBase;
      if (entry[-1].a.y < 0.0f) entry[-1].a.y -= jitterBase; else entry[-1].a.y += jitterBase;
      if (entry[-1].a.z < 0.0f) entry[-1].a.z -= jitterBase; else entry[-1].a.z += jitterBase; } while (0);
      entry->b = entry[-1].a;
    }
  }
}
