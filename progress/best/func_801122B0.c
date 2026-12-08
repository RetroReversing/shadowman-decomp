s32 func_801176C0(s32);
typedef struct 
{
  u32 w0;
  u32 w1;
} Cmd122B0;
typedef struct 
{
  s32 unk0;
  Cmd122B0 *(*func)(void *, s16 *, s32, s32, Cmd122B0 *);
} Obj122B0;
typedef struct 
{
  Obj122B0 *obj;
  u8 pad4[0x10];
  s32 unk14;
  f32 unk18;
  s32 unk1C;
  f32 unk20;
  s32 unk24;
} State122B0;
inline static s32 inline_fn(State122B0 *arg0, f32 arg1)
{
  return (s32) (arg0->unk18 * arg1);
}

Cmd122B0 *func_801122B0(State122B0 *arg0, u16 *arg1, s32 arg2, s32 arg3, Cmd122B0 *arg4)
{
  Cmd122B0 *cmd = arg4;
  s16 sp18 = 0x140;
  Obj122B0 *obj = arg0->obj;
  s32 n;
  f32 f;
  f32 unity;
  if (arg2 != 0)
  {
    if (arg0->unk1C != 0)
    {
      cmd = obj->func(obj, &sp18, ((arg2 & 0xFFu) & 0xFFu) & 0xFFu, arg3, cmd);
      {
        Cmd122B0 *c = cmd++;
        c->w0 = (sp18 & 0xFFFFFF) | 0x0A000000;
        c->w1 = ((*arg1) << 16) | ((arg2 << 1) & 0xFFFF);
      }
    }
    else
    {
      f32 temp;
      if (arg0->unk18 > (*((f32 *) 0x102320)))
      {
        arg0->unk18 = *((f32 *) 0x102320);
      }
      temp = arg0->unk18;
      unity = *((f32 *) 0x102324);
      arg0->unk18 = ((f32) ((s32) (temp * unity))) * (*((f32 *) 0x102328));
      f = arg0->unk20 + (arg0->unk18 * ((f32) arg2));
      n = (s32) f;
      arg0->unk20 = f - ((f32) n);
      cmd = obj->func(obj, &sp18, n, arg3, cmd);
      {
        Cmd122B0 *c = cmd++;
        c->w0 = ((u16) sp18) | 0x08000000;
        c->w1 = ((*arg1) << 16) | ((arg2 << 1) & 0xFFFF);
      }
      do
      {
        {
          Cmd122B0 *c = cmd++;
          c->w0 = (0x05000000 | ((*(((u8 *) arg0) + 0x27)) << 16)) | (inline_fn(arg0, unity) & 0xFFFF);
          c->w1 = func_801176C0(arg0->unk14);
        }
      }
      while (0);
      arg0->unk24 = 0;
    }
  }
  return cmd;
}

