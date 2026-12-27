f32 cosRadians(f32);
f32 sinRadians(f32);
void *allocTrailVertices(s32);
void drawParticleQuad(void *, s32, s32, void *);
s32 effectGetFrameCount(s32);
s32 effectGetHandle(s32);
extern u8 *gGlowEffectHandle;
typedef struct { u8 pad00[0x14]; f32 unk14; } S_D_8007DB78;
extern S_D_8007DB78 pendingLevel;
/* Advances a trail effect: moves and spins it, ages it, and when it is visible builds a four-vertex quad for its trail. */ void updateTrailEffect(void *trail)
{
  f32 angleScale;
  f32 xOffset;
  f32 life;
  f32 ratio;
  f32 sinValue;
  f32 frame;
  f32 yOffset;
  s32 temp_fv1f;
  s32 temp_fv1f_2;
  s32 temp_fv1f_3;
  s32 temp_fv1f_4;
  s32 temp_fv1f_5;
  s32 handle;
  s32 frameCount;
  u8 alpha;
  void *frameRec;
  void *verts;
  *((f32 *) (((s8 *) trail) + 0x2C)) = (f32) ((*((f32 *) (((s8 *) trail) + 0x2C))) + ((pendingLevel.unk14) * (*((f32 *) 0x2159A8))));
  *((f32 *) (((s8 *) trail) + 0)) = (f32) ((*((f32 *) (((s8 *) trail) + 0))) + ((*((f32 *) (((s8 *) trail) + 0x18))) * (pendingLevel.unk14)));
  *((f32 *) (((s8 *) trail) + 4)) = (f32) ((*((f32 *) (((s8 *) trail) + 4))) + ((*((f32 *) (((s8 *) trail) + 0x1C))) * (pendingLevel.unk14)));
  *((f32 *) (((s8 *) trail) + 8)) = (f32) ((*((f32 *) (((s8 *) trail) + 8))) + ((*((f32 *) (((s8 *) trail) + 0x20))) * (pendingLevel.unk14)));
  life = (*((f32 *) (((s8 *) trail) + 0x54))) - (pendingLevel.unk14);
  *((f32 *) (((s8 *) trail) + 0x54)) = life;
  if (life <= 0.0f)
  {
    *((f32 *) (((s8 *) trail) + 0x54)) = 0.0f;
  }
  frameCount = effectGetFrameCount(*((s32 *) (((s8 *) trail) + 0x6C))) - 1;
  frame = (*((f32 *) (((s8 *) trail) + 0x58))) + ((*((f32 *) (((s8 *) trail) + 0x5C))) * (pendingLevel.unk14));
  *((f32 *) (((s8 *) trail) + 0x58)) = frame;
  if ((frameCount != 0) && (((f32) frameCount) < frame))
  {
    *((f32 *) (((s8 *) trail) + 0x58)) = (f32) (((s32) frame) % frameCount);
  }
  handle = effectGetHandle(*((s32 *) (((s8 *) trail) + 0x6C)));
  gGlowEffectHandle = (u8 *)handle;
  if (handle != 0)
  {
    ratio = (((*((f32 *) (((s8 *) trail) + 0x54))) / (*((f32 *) (((s8 *) trail) + 0x50))))) * (*((f32 *) 0x2159AC));
    frame = *((f32 *) 0x2159B0);
    {
      u32 var_t;
      if (!(frame <= ratio))
      {
        var_t = ((s32) ratio);
      }
      else
      {
        var_t = ((s32) (ratio - frame)); var_t = var_t | 0x80000000;
      }
      alpha = var_t;
    }
    if (alpha != 0)
    {
      verts = allocTrailVertices(4);
      if (verts != NULL)
      {
        f32 cosValue;
        f32 angle = *((f32 *) (((s8 *) trail) + 0x2C));
        f32 width;
        angleScale = *((f32 *) 0x2159B4);
        cosValue = cosRadians(angle * angleScale);
        angle = *((f32 *) (((s8 *) trail) + 0x2C)) * angleScale;
        xOffset = (*((f32 *) (((s8 *) trail) + 0x4C))) * cosValue;
        sinValue = sinRadians(angle);
        width = *((f32 *) (((s8 *) trail) + 0x4C));
        *((s16 *) (((s8 *) verts) + 4)) = 0;
        *((s16 *) (((s8 *) verts) + 0x14)) = 0;
        *((s16 *) (((s8 *) verts) + 0x24)) = 0;
        *((s16 *) (((s8 *) verts) + 0x34)) = 0;
        temp_fv1f = (s32) xOffset;
        temp_fv1f_2 = (s32) (-xOffset);
        yOffset = width * sinValue;
        *((s16 *) (((s8 *) verts) + 0)) = (s16) temp_fv1f;
        *((s16 *) (((s8 *) verts) + 0x12)) = (s16) temp_fv1f_2;
        *((s16 *) (((s8 *) verts) + 0x20)) = (s16) temp_fv1f_2;
        *((s16 *) (((s8 *) verts) + 0x32)) = (s16) temp_fv1f;
        temp_fv1f_3 = (s32) yOffset;
        *((s16 *) (((s8 *) verts) + 2)) = (s16) temp_fv1f_3;
        *((s16 *) (((s8 *) verts) + 0x10)) = (s16) temp_fv1f_3;
        temp_fv1f_4 = (s32) (-yOffset);
        *((s16 *) (((s8 *) verts) + 0x22)) = (s16) temp_fv1f_4;
        *((s16 *) (((s8 *) verts) + 0x30)) = (s16) temp_fv1f_4;
        temp_fv1f_5 = (s32) (*((f32 *) (((s8 *) trail) + 0x58)));
        frameRec = (void *)((temp_fv1f_5 * 0x10)); frameRec = (void *)((char *)frameRec + (s32)(gGlowEffectHandle));
        *((s16 *) (((s8 *) verts) + 6)) = 0;
        *((s16 *) (((s8 *) verts) + 8)) = (s16) ((*((u8 *) (((s8 *) frameRec) + 4))) << 6);
        *((s16 *) (((s8 *) verts) + 0xA)) = 0;
        *((s32 *) (((s8 *) verts) + 0xC)) = ((u32)alpha << 24) + ((u32)alpha << 16) + ((u32)alpha << 8) + (u32)alpha;
        *((s16 *) (((s8 *) verts) + 0x16)) = 0;
        *((s16 *) (((s8 *) verts) + 0x18)) = (s16) ((*((u8 *) (((s8 *) frameRec) + 4))) << 6);
        *((s16 *) (((s8 *) verts) + 0x1A)) = (s16) ((*((u8 *) (((s8 *) frameRec) + 5))) << 6);
        *((s32 *) (((s8 *) verts) + 0x1C)) = ((u32)alpha << 24) + ((u32)alpha << 16) + ((u32)alpha << 8) + (u32)alpha;
        *((s16 *) (((s8 *) verts) + 0x26)) = 0;
        *((s16 *) (((s8 *) verts) + 0x28)) = 0;
        *((s16 *) (((s8 *) verts) + 0x2A)) = (s16) ((*((u8 *) (((s8 *) frameRec) + 5))) << 6);
        *((s32 *) (((s8 *) verts) + 0x2C)) = ((u32)alpha << 24) + ((u32)alpha << 16) + ((u32)alpha << 8) + (u32)alpha;
        *((s16 *) (((s8 *) verts) + 0x36)) = 0;
        *((s16 *) (((s8 *) verts) + 0x3A)) = 0;
        *((s16 *) (((s8 *) verts) + 0x38)) = 0;
        *((s32 *) (((s8 *) verts) + 0x3C)) = ((u32)alpha << 24) + ((u32)alpha << 16) + ((u32)alpha << 8) + (u32)alpha;
        drawParticleQuad(verts, temp_fv1f_5, 0x46, trail);
      }
    }
  }
}
