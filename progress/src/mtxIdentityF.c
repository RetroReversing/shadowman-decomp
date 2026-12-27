/* adapted from similar verified C in guMtxIdentF in PENNY RACERS (matched), with its names changed by decompdecomp */
/* identical to mtxIdentityF in V-RALLY-PAL (matched), with its names changed by decompdecomp */
/* Fills a 4x4 float matrix (stored as 16 words) with the identity matrix. */ void mtxIdentityF(s32 *m)
{
  s32 row;
  s32 col;
  s32 *elem;
  s32 *diagonal;
  f32 oneF;

  row = 0;
  oneF = *(f32 *)0x00102458;
  diagonal = m;
  do {
    col = 0;
    elem = m;
    do {
      if (row == col) {
        *(f32 *)diagonal = oneF;
      } else {
        *elem = 0;
      }
      col++;
      elem++;
    } while (col < 4);
    diagonal += 5;
    row++;
    m += 4;
  } while (row < 4);
}
