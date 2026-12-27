typedef struct 
{
  f32 x;
  f32 y;
  f32 z;
} Vec_9CD30;
typedef struct 
{
  Vec_9CD30 pos;
  u8 pad0C[0x10];
  f32 vy;
  u8 pad20[4];
  Vec_9CD30 rot;
  u8 pad30[0x1C];
  f32 scale;
  f32 life;
  f32 timer;
  u8 pad58[0x14];
  s32 type;
  u8 pad70[3];
  s8 state;
} Obj_9CD30;
typedef struct 
{
  u8 head[0x18];
  Vec_9CD30 rot;
  Vec_9CD30 pos;
  f32 scale;
  f32 mtx[4][3];
  s32 model;
  s32 unk68;
  s32 unk6C;
  u8 alpha;
  u8 pad71[0xF];
  s32 tex;
  u8 pad84[0xC];
} Draw_9CD30;
typedef struct 
{
  u8 pad[0x14];
  f32 dt;
} Timer_9CD30;
typedef struct 
{
  s32 a;
  s32 b;
  s32 tex;
  s32 d;
} Info_9CD30;
extern Timer_9CD30 pendingLevel;
extern Info_9CD30 effectPartTexTable[];
void stepObjectWithSweep(Obj_9CD30 *);
s32 effectGetHandle(s32);
s32 effectSampleTexture(s32, s32);
void buildRotationMatrixFromAngles(Vec_9CD30 *, f32 (*)[3]);
void mtxMultiply3x3(f32 (*)[3], f32 (*)[3], f32 (*)[3]);
void setEntryFillValue(s32, s32, s32, s32);
void drawEffectObject(Draw_9CD30 *, s32, s32, s32);

/* Ages one effect particle (fade, fall, then shrink-out), and draws it as a sprite or as a scaled quad when shrinking out. */
void updateEffectPart(Obj_9CD30 *obj)
{
  Draw_9CD30 d;
  f32 m[4][3];
  u32 i; 
  obj->timer -= pendingLevel.dt;
  if (obj->timer <= 0.0f)
  {
    obj->timer = 0.0f;
  }
  if (obj->state == 0)
  {
    stepObjectWithSweep(obj);
    obj->vy -= pendingLevel.dt * (*((f32 *) 0x215C70));
  }
  else
    if (obj->state == 1)
  {
    if (obj->timer <= 0.0f)
    {
      obj->timer = (obj->life = *((f32 *) 0x215C74));
      obj->state++;
    }
  }
  d.tex = effectGetHandle(effectPartTexTable[obj->type].tex);
  if (d.tex != 0)
  {
    do { d.pos = obj->pos;
    d.rot = obj->rot;
    d.model = effectSampleTexture(obj->type, 0);
    d.unk68 = 0;
    d.unk6C = 0;
    if (obj->state == 0)
    {
      d.alpha = 0xFF;
    }
    else
    {
      f32 phase = (obj->timer / obj->life) * (*((f32 *) 0x215C78));
      f32 limit = *((f32 *) 0x215C7C);
      u32 alphaBits;
      if (!(limit <= phase))
      {
        alphaBits = (s32) phase;
      }
      else
      {
        alphaBits = ((s32) (phase - limit)) | 0x80000000;
      }
      d.alpha = alphaBits;
    }
    d.scale = obj->scale;
    buildRotationMatrixFromAngles(&d.rot, d.mtx); } while (0);
    if (obj->state != 2)
    {
      drawEffectObject(&d, 2, 4, -1);
    }
    else
    {
      for (i = 0; i < 12; i++)
      {
        m[0][i] = 0.0f;
      }

      m[0][0] = ((obj->life - obj->timer) * (*((f32 *) 0x215C80))) + (*((f32 *) 0x215C84));
      m[1][1] = *((f32 *) 0x215C84);
      m[2][2] = ((obj->life - obj->timer) * (*((f32 *) 0x215C80))) + (*((f32 *) 0x215C84));
      mtxMultiply3x3(d.mtx, m, d.mtx);
      d.mtx[3][0] = (d.mtx[3][1] = (d.mtx[3][2] = 0.0f));
      setEntryFillValue(d.alpha, 0xFF, 0xFF, 0xFF);
      drawEffectObject(&d, 6, 6, -1);
    }
  }
}
