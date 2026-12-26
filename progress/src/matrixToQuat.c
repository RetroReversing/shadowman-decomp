/* Converts a 3x3 rotation matrix into a unit quaternion (w, x, y, z). If the matrix columns
 * have drifted from unit length, they are re-normalized first; a near-zero trace yields the
 * identity-like quaternion (1, 0, 0, 0). */
/* Converts a 3x3 rotation matrix into a unit quaternion (w, x, y, z), re-normalizing the columns first when they drift from unit length. */ void matrixToQuat(f32 *mtx, f32 *quat)
{
  f32 m0;
  f32 m3;
  f32 m6;
  f32 m1;
  f32 m4;
  f32 m7;
  f32 m2;
  f32 m5;
  f32 m8;
  f32 scale0, scale1, scale2;
  f32 lenSq0;
  f32 lenSq1;
  f32 lenSq2;
  f32 one;
  f32 orthoThreshold;
  f32 trace;
  f32 qw;
  f32 qx;
  f32 qy;
  f32 qz;
  f32 qScale;
  f32 sumP;
  f32 diffQ;
  f32 bestValue;
  f32 cand1;
  f32 cand2;
  f32 cand3;
  s32 branch;
  f32 len0;
  f32 len1;
  f32 len2;
  m0 = mtx[0]; m3 = mtx[3]; m6 = mtx[6];
  m4 = mtx[4]; m1 = mtx[1]; m7 = mtx[7];
  m2 = mtx[2]; m5 = mtx[5]; m8 = mtx[8];
  lenSq0 = ((m0 * m0) + (m3 * m3)) + (m6 * m6);
  one = *((f32 *) 0x202640);
  scale0 = one - lenSq0;
  lenSq1 = ((m1 * m1) + (m4 * m4)) + (m7 * m7);
  scale1 = one - lenSq1;
  lenSq2 = ((m2 * m2) + (m5 * m5)) + (m8 * m8);
  scale2 = one - lenSq2;
  qw = (qx = (qy = (qz = 0.0f)));
  if (*((f32 *) 0x202644) < (scale0 * scale0 + scale1 * scale1) + scale2 * scale2)
  {
    orthoThreshold = *((f32 *) 0x202648);
    if (orthoThreshold < lenSq0)
    {
      do { len0 = sqrt((f64) lenSq0); } while (0);
      scale0 = one / len0;
      m0 *= scale0; m3 *= scale0; m6 *= scale0;
    }
    if (orthoThreshold < lenSq1)
    {
      do { do { len1 = sqrt((f64) lenSq1); } while (0); } while (0);
      scale1 = one / len1;
      m1 *= scale1; m4 *= scale1; m7 *= scale1;
    }
    if (orthoThreshold < lenSq2)
    {
      do { do { do { len2 = sqrt((f64) lenSq2); } while (0); } while (0); } while (0);
      scale2 = one / len2;
      m2 *= scale2; m5 *= scale2; m8 *= scale2;
    }
  }
  trace = *((f32 *) 0x20264C);
  sumP = m0 + trace;
  diffQ = trace - m0;
  bestValue = (sumP + m4) + m8;
  cand1 = (sumP - m4) - m8;
  cand2 = (diffQ + m4) - m8;
  cand3 = (diffQ - m4) + m8;
  branch = 0;
  if (bestValue < cand1)
  {
    branch = 1;
    bestValue = cand1;
  }
  if (bestValue < cand2)
  {
    branch = 2;
    bestValue = cand2;
  }
  if (bestValue < cand3)
  {
    branch = 3;
    bestValue = cand3;
  }
  if (bestValue < (*((f32 *) 0x202650)))
  {
    quat[0] = trace;
    quat[1] = 0.0f;
    quat[2] = 0.0f;
    quat[3] = 0.0f;
    return;
  }
  switch (branch)
  {
    case 0:
      qw = bestValue;
      qx = m7 - m5;
      qy = m2 - m6;
      qz = m3 - m1;
      break;

    case 1:
      qw = m7 - m5;
      qy = m3 + m1;
      qx = bestValue;
      qz = m2 + m6;
      break;

    case 2:
      qw = m2 - m6;
      qx = m3 + m1;
      qy = bestValue;
      qz = m7 + m5;
      break;

    case 3:
      qw = m3 - m1;
      qx = m2 + m6;
      qz = bestValue;
      qy = m7 + m5;
      break;

  }

  qScale = (*((f32 *) 0x202654)) / __builtin_sqrtf(bestValue);
  if (qw < 0.0f)
  {
    qScale = -qScale;
  }
  quat[0] = qw * qScale;
  quat[1] = qx * qScale;
  quat[2] = qy * qScale;
  quat[3] = qz * qScale;
}
