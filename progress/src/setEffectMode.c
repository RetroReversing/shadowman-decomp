s32 loadBlobChunk(s32, s32, s32 *, s32 *);
s32 getBlobEntrySize(s32 *, s32);
s32 releaseCacheSlotsByOwner(s32);
s32 allocCacheBlock(s32);
extern s32 D_8004AE08;
extern s32 gBlobSource;
typedef struct
{
  u8 mode;
  u8 modeCopy;
  s8 arg2;
  s8 arg3;
  s8 arg4;
  s8 unk5;
  s8 unk6;
  u8 pad7;
  s16 arg1;
  s16 arg1Copy;
  s32 cacheBlock;
} EffectModeState;
extern EffectModeState gEffectMode;

/* Sets the effect mode (valid for modes below 7) and its parameters, then loads blob 0x3A into the cache for modes 4 and 5 and frees it for other modes. */
void setEffectMode(s32 arg0, s16 arg1, s8 arg2, s8 arg3, s8 arg4) {
    if (arg0 < 7U) {
        gEffectMode.mode = arg0;
        gEffectMode.unk5 = 4;
        gEffectMode.unk6 = 2;
        gEffectMode.modeCopy = arg0;
        gEffectMode.arg1Copy = arg1;
        gEffectMode.arg1 = arg1;
        gEffectMode.arg2 = arg2;
        gEffectMode.arg3 = arg3;
        gEffectMode.arg4 = arg4;
        if ((u32) (arg0 - 4) < 2U) {
            if (gEffectMode.cacheBlock == 0) {
                s32 t = allocCacheBlock(getBlobEntrySize(&D_8004AE08, 0x3A));
                gEffectMode.cacheBlock = t;
                loadBlobChunk(0x3A, t, &D_8004AE08, &gBlobSource);
            }
        } else if (gEffectMode.cacheBlock != 0) {
            releaseCacheSlotsByOwner(gEffectMode.cacheBlock);
            gEffectMode.cacheBlock = 0;
        }
    }
}
