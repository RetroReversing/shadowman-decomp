typedef struct { f32 x, y, z; } CDVec;
typedef struct { u8 pad0[0x24]; CDVec pos; } CDObj;
typedef struct { s32 unk0; CDVec pos; u8 pad10[0x24]; } CDNode;
typedef struct { u8 pad0[0xC]; u16 *list; u8 pad10[0x86]; u16 unk96; u8 pad98[8]; s16 unkA0; } CDPath;
extern CDObj D_80075568;
extern CDNode *D_80036944;
extern CDPath *D_8007AFF8;
extern s16 D_8007B240;
extern u8 D_8007B242;
extern s16 D_8007B244;

void func_8028CD34(void)
{
  u8 i;
  u16 *p;
  s16 n;
  f32 best;
  f32 d;

  p = D_8007AFF8->list + D_8007AFF8->unkA0;
  D_8007AFF8->unk96 = D_8007AFF8->unkA0;
  best = *(f32 *)0x2153E0;
  for (i = 0; i < 11; i++) {
    n = *p++;
    if (n == -1) break;
    if (D_80075568.pos.y < D_80036944[n].pos.y + best) {
      D_8007B242 = i >> 2;
    }
  }

  best = *(f32 *)0x2153E4;
  p = D_8007AFF8->list;
  p += D_8007B242 * 4;
  for (i = 0; i < 4; i++) {
    n = *p++;
    d = __builtin_fabsf(D_80075568.pos.x - D_80036944[n].pos.x) + __builtin_fabsf(D_80075568.pos.z - D_80036944[n].pos.z);
    if (best < d) {
      best = d;
      D_8007B240 = i;
    }
  }

  best = *(f32 *)0x2153E8;
  p = D_8007AFF8->list;
  p += D_8007B242 * 4;
  for (i = 0; i < 4; i++) {
    n = *p++;
    d = __builtin_fabsf(D_80075568.pos.x - D_80036944[n].pos.x) + __builtin_fabsf(D_80075568.pos.z - D_80036944[n].pos.z);
    if (d < best) {
      best = d;
      D_8007B244 = i;
    }
  }
}
