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
extern s32 D_8002C1B0;
extern s32 D_8002C754;
extern u8 D_800619F0[];
s32 func_80296738(s32);
s32 func_802968C0(s32, f32);
void func_8022E848(void *, void *, f32, s32, s32, s32, s32, void *);
void func_8025DAB8(f32 *, f32 (*)[3]);
void func_8025DCDC(s32, s32, s32, s32);
void func_8025DD7C(void *, s32, s32, s32);

void func_802AE290(Obj_AE290 *arg0)
{
  Draw_AE290 draw;
  Path_AE290 *path;
  u32 i;
  s32 type;
  s32 v;
  f64 d;
  f32 f;
  u32 c;

    { long long phantom_wide2 = i; }
    { long long phantom_wide = i; }
  do { path = arg0->path; } while (0);
  D_8002C1B0 = func_80296738(0x26);
  if (D_8002C1B0 == 0) {
    return;
  }
  if (arg0->unk51 != 2) {
    if (path == NULL || path->count == 0) {
      return;
    }
    for (i = 0; i < path->count - 1; i++) {
      do { type = 0; } while (0);
      if (i != 0) {
        type = 3;
        if (i != path->count - 2) {
          type = 1;
        }
      }
      do { do { do { v = 0x20 - ((i << 5) / path->count); } while (0); } while (0); } while (0);
      d = (f64)v;
      if (v < 0) {
        d += *(f64 *)0x216700;
      }
      if ((f32)d < *(f32 *)0x2166F8) {
        func_8022E848(&path->pts[i], &path->pts[i + 1], (f32)d, type, 0xFF, 0x46, 0, D_800619F0);
      } else {
        func_8022E848(&path->pts[i], &path->pts[i + 1], (f32)d, type, 0xFF, 0x46, 0, D_800619F0);
      }
    }
  } else {
    draw.unk80 = func_80296738(D_8002C754);
    if (draw.unk80 == 0) {
      return;
    }
    draw.pos = arg0->pos;
    draw.rot = arg0->rot;
    draw.unk64 = func_802968C0(0x11, 0.0f);
    draw.unk6C = 0;
    draw.unk68 = 0;
    draw.unk70 = 0xFF;
    draw.scale = *(f32 *)0x216708 - ((arg0->unk30 / arg0->unk2C) * *(f32 *)0x216708);
    func_8025DAB8(&draw.rot.x, draw.mtx);
    f = (arg0->unk30 / arg0->unk2C) * *(f32 *)0x21670C;
    if (!(*(f32 *)0x216710 <= f)) {
      c = (s32)f;
    } else {
      c = (s32)(f - *(f32 *)0x216710); c = c | 0x80000000;
    }
    c &= 0xFF;
    func_8025DCDC(draw.unk70, c, c, c);
    func_8025DD7C(&draw, 6, 0x46, -1);
  }
}
