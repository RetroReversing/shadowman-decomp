s16 findNearestPathNode();
extern s32 D_800311FC;
extern s32 D_80031200;
extern s32 pathNodes;
extern s32 gPlayerMotion;
typedef struct 
{
  char pad0[0x28];
  s16 m28;
  s16 m2A;
  s16 m2C;
  char pad2E[0x2];
  f32 m30;
  f32 m34;
  f32 m38;
} Rec;
s32 updateWalkerPath(void *arg0, s32 arg1)
{
  Rec *r = arg0;
  s16 t;
  s16 w;
  if (arg1 != (-1))
  {
    if (r->m28 == (-3))
    {
      t = findNearestPathNode(gPlayerMotion + 0x24, 0x44FA0000);
      r->m28 = t;
      r->m2A = t;
      {
        {
          {
            {
              r->m30 = *((f32 *) (4 + (((char *) pathNodes) + (t * 0x34))));
            }
          }
        }
      }
      r->m34 = *((f32 *) ((((char *) pathNodes) + (r->m2A * 0x34)) + 8));
      r->m38 = *((f32 *) ((((char *) pathNodes) + (r->m2A * 0x34)) + 0xC));
      return 1;
    }
    r->m2C = arg1;
    func_8029224C();
    func_8029215C(r->m2C, 0x23);
    D_80031200 = -1;
    D_800311FC = r->m2C;
    w = r->m2C;
    if (r->m28 == r->m2C)
    {
      r->m2A = r->m2C;
      r->m30 = *((f32 *) ((((char *) pathNodes) + (w * 0x34)) + 4));
      r->m34 = *((f32 *) ((((char *) pathNodes) + (r->m2A * 0x34)) + 8));
      r->m38 = *((f32 *) ((((char *) pathNodes) + (r->m2A * 0x34)) + 0xC));
      return 2;
    }
    t = func_80274C6C(r->m28, w);
    r->m2A = t;
    if (((u32) t) <= func_8029224C())
    {
      r->m30 = *((f32 *) ((((char *) pathNodes) + (t * 0x34)) + 4));
      r->m34 = *((f32 *) ((((char *) pathNodes) + (t * 0x34)) + 8));
      r->m38 = *((f32 *) ((((char *) pathNodes) + (t * 0x34)) + 0xC));
      return 3;
    }
    return 0;
  }
  return 0;
}
