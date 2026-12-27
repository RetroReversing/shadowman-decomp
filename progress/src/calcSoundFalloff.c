/* Returns the volume for a sound at the given offset: full volume (30000) when the source is very close or
 * outside the range, otherwise range-scaled inverse distance, capped at 30000. */
f32 calcSoundFalloff(f32 *offset, f32 range)
{
  f32 distSq;
  f32 volume;

  distSq = offset[0] * offset[0] + offset[1] * offset[1] + offset[2] * offset[2];
  range *= 1.5f;
  if (distSq < range || distSq == 0.0f) {
    return 30000.0f;
  }
  volume = range * 30000.0f / distSq;
  if (volume > 30000.0f) {
    volume = 30000.0f;
  }
  return volume;
}
