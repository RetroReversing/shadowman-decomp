extern volatile f32 D_001020E0;

/* Computes the unit normal of the plane through p0, p1 and p2, stored with the plane offset (dot of the normal and p1) in plane[3]. */
void computePlaneFromPoints(f32 *p0, f32 *p1, f32 *p2, f32 *plane)
{
  f32 edgeA[3];
  f32 edgeB[3];
  f32 length;
  f32 inv;

  edgeA[0] = p0[0] - p1[0];
  edgeA[1] = p0[1] - p1[1];
  edgeA[2] = p0[2] - p1[2];
  edgeB[0] = p2[0] - p1[0];
  edgeB[1] = p2[1] - p1[1];
  edgeB[2] = p2[2] - p1[2];
  plane[0] = (edgeA[1] * edgeB[2]) - (edgeA[2] * edgeB[1]);
  plane[1] = (edgeA[2] * edgeB[0]) - (edgeA[0] * edgeB[2]);
  plane[2] = (edgeA[0] * edgeB[1]) - (edgeA[1] * edgeB[0]);
  length = sqrtf((plane[0] * plane[0]) + (plane[1] * plane[1]) + (plane[2] * plane[2]));
  if (length == 0.0f) {
    plane[0] = 0.0f;
    plane[1] = 0.0f;
    plane[2] = 0.0f;
  } else {
    length = D_001020E0 / length;
    plane[0] = plane[0] * length;
    plane[1] = plane[1] * length;
    plane[2] = plane[2] * length;
  }
  plane[3] = (p1[0] * plane[0]) + (p1[1] * plane[1]) + (p1[2] * plane[2]);
}
