typedef struct {
    f32 x, y, z;
} MotionVec;

typedef struct {
    u8 pad00[0xC];
    MotionVec motion;
    u8 pad18[0xC];
    f32 factor;
    u8 pad28[0x10];
} MotionEntry;

typedef struct {
    u8 pad00[4];
    s16 index;
    u8 pad06[0x16];
    u16 mode;
    u8 pad1E[0x10];
    s16 threshold;
    MotionEntry *entries;
} MotionPlayer;

typedef struct {
    u8 pad00[0xC];
    MotionVec velocity;
    u8 pad18[0x1C];
    f32 matrix[9];
} MotionObject;

typedef struct {
    s32 ticks;
    MotionVec motion;
} MotionAccumulator;

typedef struct {
    u8 pad00[0x1C];
    MotionVec velocity;
} MotionOutput;

typedef struct {
    u8 pad00[8];
    s16 enabled;
    u8 pad0A[0x2A];
} MotionMap;

extern MotionPlayer D_80075518;
extern u16 D_80075534, D_8004541C;
extern s32 D_80052774, D_80074BB0;
extern f32 D_80045418;
extern MotionAccumulator D_80030E40;
extern MotionVec D_8007BE08, D_8007BE68, D_8007BEB8;
extern MotionOutput D_800453D8;
extern MotionMap D_00209890[];

f32 func_8011BA50(f32, f32);
void func_8023A0DC(f32, f32, f32, MotionVec *, f32 *);

void func_80266F18(MotionObject *obj)
{
    MotionOutput *__base_D_800453D8;
  volatile MotionVec first;
  MotionVec second;
  s32 index;
  MotionEntry *entries, *entry;
  f32 x, y, z, factor, amount, base, len, step, scale;
  s32 adjustY, adjustAll, adjustXZ, external, ticks, i;
  u16 flags;
  x = obj->velocity.x;
  y = obj->velocity.y;
  index = D_80075518.index;
  entries = D_80075518.entries;
  entry = &entries[index];
  z = obj->velocity.z;
  adjustY = 0;
  factor = func_8011BA50(entry->factor, D_80074BC0);
  func_8023A0DC(entry->motion.x, entry->motion.y, entry->motion.z, &first, obj->matrix);
  len = D_8007BE08.x * D_8007BE08.x + D_8007BE08.y * D_8007BE08.y + D_8007BE08.z * D_8007BE08.z;
  adjustAll = adjustXZ = external = adjustY;
  if (D_8004541C || *(f32 *)0x20DF0C < len)
  {
    external = 1;
  }
  if (!external)
  {
    s32 mode;
    flags = D_80075534;
    if (flags & 0x10)
    {
      first.z = 0.0f;
      first.x = 0.0f;
    }
    do { do { mode = flags & 0x20; } while (0); } while (0);
    if (mode)
    {
      adjustAll = 1;
    }
    D_80030E40.ticks += D_80052774;
  }
  else
  {
    MotionPlayer *player;
    s32 limit;
    s32 mode;
    player = &D_80075518;
    limit = player->threshold;
    D_80030E40.ticks = 0;
    if (D_80052774 >= limit)
    {
      mode = player->mode & 1;
      do { do { do { do { do { do { adjustAll = mode == 0; } while (0); } while (0); } while (0); } while (0); } while (0); } while (0);
    }
    else if (!(player->mode & 1))
    {
      adjustAll = 1;
    }
    else
    {
      adjustXZ = 1;
    }
  }
  if (!(D_80075534 & 0x40))
  {
    adjustY = 1;
  }
  if (adjustY)
  {
    step = *(f32 *)0x20DF10;
    first.y += step;
    if (external)
    {
      if (D_80045418 < *(f32 *)0x20DF14 && *(f32 *)0x20DF18 < D_80045418)
      {
        first.y = (first.y + step) - D_80045418;
      }
    }
  }
  func_8023A0DC(D_80030E40.motion.x, D_80030E40.motion.y, D_80030E40.motion.z, &second, obj->matrix);
  do { base = entries[index].factor; } while (0);
  do { first.x += second.x; } while (0);
  first.y += second.y;
  step = second.z;
  first.z += step;
  amount = *(f32 *)0x20DF1C;
  if (base != amount)
  {
    amount = base * (amount - factor) / (amount - base);
  }
  if (adjustAll)
  {
    y = y * factor + amount * first.y;
    x = x * factor + amount * first.x;
    z = z * factor + amount * first.z;
  }
  else if (adjustXZ)
  {
    x = x * factor + amount * first.x;
    z = z * factor + amount * first.z;
    y += D_80074BC0 * first.y;
  }
  else
  {
    x += D_80074BC0 * first.x;
    y += D_80074BC0 * first.y;
    z += D_80074BC0 * first.z;
  }
  if (D_80074BB0 != 12 && D_00209890[D_80074BB0].enabled == 1)
  {
    if (y < (*(f32 *)0x20DF20))
    {
      y = (*(f32 *)0x20DF20);
    }
  }
  scale = D_80074BC0;
  obj->velocity.x = x;
  obj->velocity.y = y;
  obj->velocity.z = z;
  __base_D_800453D8 = &D_800453D8;
  (*__base_D_800453D8).velocity.x = obj->velocity.x * scale;
  (*__base_D_800453D8).velocity.y = obj->velocity.y * scale;
  (*__base_D_800453D8).velocity.z = obj->velocity.z * scale;
  (*__base_D_800453D8).velocity.x += D_8007BE68.x * scale;
  (*__base_D_800453D8).velocity.y += D_8007BE68.y * scale;
  (*__base_D_800453D8).velocity.z += D_8007BE68.z * scale;
  ticks = D_80052774;
  i = 0;
  if (ticks > 0)
  {
    scale = *(f32 *)0x20DF24;
    do
    {
      D_8007BE68.x *= scale;
      D_8007BE68.y *= scale;
      D_8007BE68.z *= scale;
      i++;
    }
    while (i < ticks);
  }
  x = D_8007BEB8.x;
  D_8007BEB8.x = 0.0f;
  y = D_8007BEB8.y;
  z = D_8007BEB8.z;
  D_8007BEB8.y = 0.0f;
  D_8007BEB8.z = 0.0f;
  (*__base_D_800453D8).velocity.x += x;
  (*__base_D_800453D8).velocity.y += y;
  (*__base_D_800453D8).velocity.z += z;
}
