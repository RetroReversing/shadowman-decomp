s32 initRncDecoder();
s32 closeFile();
s32 seekStream();
s32 func_80104EB0();
s8 readStreamU8();
s32 readStreamU32();
s32 releaseEntityObjectList();
extern void *gPointListD;
extern s32 gPointBuckets;
extern s32 gPointBucketLastIndex;

/* Reads per-point state from a FLGS stream into the point buckets and list, then frees the buckets. */
void loadPointStateFile(s32 arg0, s32 arg1, s32 arg2)
{
    volatile u64 frameFiller[2];
  s32 i;
  s32 *point;
  s32 bucketCount;
  s32 file;
  s32 var_s2;
  s32 var_s2_2;
  void **bucket;
  void *state;
  void *listState;
  void *listPoint;
  bucketCount = gPointBucketLastIndex + 1;
  file = initRncDecoder();
  seekStream(file, arg2, 0);
 do { if ((func_80104EB0(file) == 0) && (readStreamU32(file) == 0x464C4753)) { i = 0; if (i < bucketCount) { do { point = *((s32 *) ((i * 4) + gPointBuckets)); loop_5: point = *point; if (point != NULL) { if ((*((s32 *) (((char *) point) + 0x18))) == 2) { state = *((void **) (((char *) point) + 8)); if (1) { *((s8 *) (((char *) state) + 0x74)) = readStreamU8(file); *((s8 *) (((char *) state) + 0x75)) = readStreamU8(file); *((s8 *) (((char *) state) + 0x76)) = readStreamU8(file); } *((s8 *) (((char *) state) + 0x77)) = readStreamU8(file); if ((*((s8 *) (((char *) state) + 0x74))) != (-1)) { *((u16 *) (((char *) state) + 0x7E)) |= 0x20; } } goto loop_5; } i += 1; } while (i < bucketCount); } listPoint = gPointListD; listPoint = *(void **)listPoint; if (listPoint != NULL) { do { if ((*((s32 *) (((char *) listPoint) + 0x18))) == 2) { listState = *((void **) (((char *) listPoint) + 8)); *((s8 *) (((char *) listState) + 0x74)) = readStreamU8(file); *((s8 *) (((char *) listState) + 0x75)) = readStreamU8(file); *((s8 *) (((char *) listState) + 0x76)) = readStreamU8(file); *((s8 *) (((char *) listState) + 0x77)) = readStreamU8(file); if ((*((s8 *) (((char *) listState) + 0x74))) != (-1)) { *((u16 *) (((char *) listState) + 0x7E)) |= 0x20; } } listPoint = *((void **) (((char *) listPoint) + 0)); } while (listPoint != NULL); } } } while (0);
  closeFile(file);
  i = 0;
  if (i < bucketCount)
  {
    do
    {
      bucket = *((s32 *) ((i * 4) + gPointBuckets));
      i += 1;
      releaseEntityObjectList(bucket);
    }
    while (i < bucketCount);
  }
  releaseEntityObjectList(gPointListD);
}
