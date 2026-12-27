typedef struct { f32 x, y, z; } Vec3_AE290;
typedef struct {
  u8 unk00[0x18];
  Vec3_AE290 rot;
  Vec3_AE290 pos;
  f32 scale;
  f32 mtx[3][3];
  u8 unk58[0xC];
  s32 unk64;
  s32 unk68;
  s32 unk6C;
  u8 unk70;
  u8 unk71[0xF];
  s32 unk80;
  u8 unk84[0xC];
} Draw_AE290;
typedef struct { u32 count; s32 unk4; Vec3_AE290 pts[1]; } Path_AE290;
typedef struct {
  u8 pad0[0xC];
  Path_AE290 *path;
  u8 pad10[0x1C];
  f32 unk2C;
  f32 unk30;
  u8 pad34[0x1D];
  s8 unk51;
  u8 pad52[2];
  Vec3_AE290 pos;
  u8 pad60[0x24];
  Vec3_AE290 rot;
} Obj_AE290;
extern s32 gGlowEffectHandle;
extern s32 D_8002C754;
extern u8 gGlowSpriteAttrs[];
s32 effectGetHandle(s32);
s32 effectSampleTexture(s32, f32);
void drawTrailSegment(void *, void *, f32, s32, s32, s32, s32, void *);
void buildRotationMatrixFromAngles(f32 *, f32 (*)[3]);
void setEntryFillValue(s32, s32, s32, s32);
void drawEffectObject(void *, s32, s32, s32);

/* Draws a fading effect: a trail along the path points for path effects, or a shrinking, fading object for the other kind. */
void drawFadingEffect(Obj_AE290 *effect)
{
  Draw_AE290 drawState;
  Path_AE290 *path;
  u32 i;
  s32 segType;
  f32 w;
  u8 fade;

  path = effect->path;
  gGlowEffectHandle = effectGetHandle(0x26);
  if (gGlowEffectHandle == 0) {
    return;
  }
  if (effect->unk51 != 2) {
    if (path == NULL || path->count == 0) {
      return;
    }
    for (i = 0; i < path->count - 1; i++) {
      if (i == 0) {
        segType = 0;
      } else if (i != path->count - 2) {
        segType = 1;
      } else {
        segType = 3;
      }
      fade = effect->unk30 / effect->unk2C;
      drawTrailSegment(&path->pts[i], &path->pts[i + 1], 0x20 - ((i << 5) / path->count), segType, 0xFF, 0x46, 0, gGlowSpriteAttrs);
    }
  } else {
    drawState.unk80 = effectGetHandle(D_8002C754);
    if (drawState.unk80 == 0) {
      return;
    }
    drawState.pos = effect->pos;
    drawState.rot = effect->rot;
    drawState.unk64 = effectSampleTexture(0x11, 0.0f);
    drawState.unk6C = 0;
    drawState.unk68 = 0;
    drawState.unk70 = 0xFF;
    drawState.scale = 1.5f - ((effect->unk30 / effect->unk2C) * 1.5f);
    buildRotationMatrixFromAngles(&drawState.rot.x, drawState.mtx);
    fade = ((effect->unk30 / effect->unk2C) * 255.0f);
    setEntryFillValue(drawState.unk70, (u8)fade, (u8)fade, (u8)fade);
    drawEffectObject(&drawState, 6, 0x46, -1);
  }
}
