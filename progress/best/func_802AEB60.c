typedef struct 
{
  f32 x;
  f32 y;
  f32 z;
} Vec_func_802AEB60;
typedef struct 
{
  u32 count;
  u32 unk4;
  Vec_func_802AEB60 pts[1];
} List_func_802AEB60;
typedef struct 
{
  u8 pad0[0xC];
  List_func_802AEB60 *list;
  u8 pad10[0x1C];
  f32 unk2C;
  f32 unk30;
  f32 unk34;
} Rec_func_802AEB60;
void func_8022E848(Vec_func_802AEB60 *, Vec_func_802AEB60 *, f32, s32, s32, s32, s32, u8 *);
s32 func_80296738(s32);
extern s32 D_8002C1B0;
void func_802AEB60(Rec_func_802AEB60 *arg0)
{
  u8 color[4];
  List_func_802AEB60 *list;
  u32 i;
  s32 mode;
  list = arg0->list;
  if (list != NULL)
  {
    D_8002C1B0 = func_80296738(0x26);
    if ((D_8002C1B0 != 0) && (list->count != 0))
    {
      if ((long long) (arg0->unk2C == 0.0f))
      {
        color[0] = (color[1] = (color[2] = (color[3] = 0)));
      }
      else
      {
        f32 v;
        f32 lim;
        u32 a;
        v = (arg0->unk30 / arg0->unk2C) * (*((f32 *) 0x21675C));
        lim = *((f32 *) 0x216760);
        if (!(lim <= v))
        {
          a = (s32) v;
        }
        else
        {
          a = ((s32) (v - lim)) | 0x80000000;
        }
        color[0] = (color[1] = (color[2] = (color[3] = a)));
      }
      for (i = 0; i < (list->count - 1); i++)
      {
        do
        {
          __repair_rows:
          {
            do
            {
              mode = 0;
            }
            while (0);
          }

          if (0)
          {
            goto __repair_rows;
          }
        }
        while (0);
        if (i != 0)
        {
          mode = 3;
          if (i != (list->count - 2))
          {
            f32 w;
            f32 lim2;
            do { do { w = arg0->unk34; } while (0); } while (0);
            lim2 = *((f32 *) 0x216764);
            if (!((lim2 - 1) <= (w - 1)))
            {
              mode = (s32) w; mode += i;
            }
            else
            {
              mode = ((s32) (w - lim2)); mode = mode | 0x80000000; mode += i;
            }
            mode &= 1; mode = mode + 1;
          }
        }
        func_8022E848(&list->pts[i], &list->pts[i + 1], (f32) ((u32) (0x40 - ((i << 6) / list->count))), mode, 0xFF, 0x46, 0, color);
      }

    }
  }
}

