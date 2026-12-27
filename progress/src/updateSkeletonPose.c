s32 updateCacheEntry(s32);
s32 blendJointPose(s32, s16 *, s32, s32, s32, void *);
extern s32 D_8006A500;
typedef struct 
{
  unsigned char pad_0[22];
  short field_16;
  unsigned char pad_18[24];
  int field_30;
  int field_34;
  unsigned char pad_38[6];
  short field_3E;
  int field_40;
  int field_44;
  void *field_48;
} AnimPlayer;

/* Updates the skeleton pose for one animation frame: touches the cache entries used by
   the active bones, then blends every joint of the player into its pose. */
void updateSkeletonPose(s32 frame, AnimPlayer *player)
{
  s32 i;
  s32 *entry;
  s32 *entryList;
  s16 *boneSlot;
  s16 boneIndex;
  s32 entryValue;
  s32 parentMtx;
  s32 blendPtr;
  void *skel;
s32 __repair_phase_var_s0;

  i = 0;
  {
    s32 sentinel1 = -1;
    for (boneSlot = (s16 *) player; i < 3; i++, boneSlot++)
    {
      boneIndex = *boneSlot;
      if (boneIndex == sentinel1)
      {
      }
      else
      {
        updateCacheEntry(player->field_34 + ((*((s16 *) (((char *) ((boneIndex * 0x38) + player->field_30)) + 0x2C))) * 0xC));
      }
    }
  }
  skel = player->field_48;
  entryList = *((s32 **) (((char *) skel) + 0x18));
  parentMtx = frame + 0x34;
  if (player->field_16 < 0xA)
  {
    player->field_16 = 0xA;
  }
  i = 0;
  __repair_phase_var_s0 = player->field_40;
  blendPtr = player->field_44;
  D_8006A500 = frame;
  if (player->field_3E > 0)
  {
    s32 sentinel2 = -1;
    do { entry = entryList; } while (0);
    do
    {
      entryValue = *entry;
      if ((entryValue != sentinel2) && (i != 0))
      {
        parentMtx = player->field_40 + (entryValue << 6);
      }
      blendJointPose(i, (s16 *) player, __repair_phase_var_s0, blendPtr, parentMtx, skel);
      if (blendPtr != 0)
      {
        /*__repair_update_run*/do { blendPtr += 0x30; } while (0);
      }
      entry += 1;
      i += 1;
      __repair_phase_var_s0 += 0x40;
    }
    while (i < player->field_3E);
  }
}
