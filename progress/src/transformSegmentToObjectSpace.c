/* Transforms a world-space segment into the local space of obj, using its position and rotation, and writes the result to localSeg. */ int transformSegmentToObjectSpace(f32 *worldSeg, f32 *obj, f32 *localSeg)
{
  f32 delta[3];
  f32 *rot = (f32 *) (((s8 *) obj) + 0x34);
  f32 t0;
  f32 t1;
  f32 t2;
  delta[0] = worldSeg[0] - (*((f32 *) (((s8 *) obj) + 0x58)));
  delta[1] = worldSeg[1] - (*((f32 *) (((s8 *) obj) + 0x5C)));
  delta[2] = worldSeg[2] - (*((f32 *) (((s8 *) obj) + 0x60)));
  localSeg[0] = ((delta[0] * rot[0]) + (delta[1] * rot[3])) + (delta[2] * rot[6]);
  localSeg[1] = ((delta[0] * rot[1]) + (delta[1] * rot[4])) + (delta[2] * rot[7]);
  localSeg[2] = ((delta[0] * rot[2]) + (delta[1] * rot[5])) + (delta[2] * rot[8]);
  delta[0] = worldSeg[3] - (*((f32 *) (((s8 *) obj) + 0x58)));
  delta[1] = worldSeg[4] - (*((f32 *) (((s8 *) obj) + 0x5C)));
  delta[2] = worldSeg[5] - (*((f32 *) (((s8 *) obj) + 0x60)));
  localSeg[3] = ((delta[0] * rot[0]) + (delta[1] * rot[3])) + (delta[2] * rot[6]);
  localSeg[4] = ((delta[0] * rot[1]) + (delta[1] * rot[4])) + (delta[2] * rot[7]);
  localSeg[5] = ((delta[0] * rot[2]) + (delta[1] * rot[5])) + (delta[2] * rot[8]);
  localSeg[6] = worldSeg[6];
  localSeg[7] = localSeg[3] - localSeg[0];
  localSeg[8] = localSeg[4] - localSeg[1];
  localSeg[9] = localSeg[5] - localSeg[2];
  localSeg[23] = worldSeg[23];
  localSeg[24] = worldSeg[24];
  localSeg[25] = worldSeg[31];
}

