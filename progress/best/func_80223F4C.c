typedef struct { u32 w0; u32 w1; } LGfx;
typedef struct {
  char pad0[0x14];
  u8 *verts;
  char pad18[0x18];
  u16 m30;
  u16 m32;
  char pad34[8];
  union { s32 w; s16 h; u16 uh; } flags;
  u16 m40; u16 m42; u16 m44; u16 m46; u16 m48; u16 m4A;
} LRec;
typedef struct { char pad0[0x64]; LRec *rec; } LObj;
s32 func_8021E37C();
s32 func_802250C4();
s32 func_80224820();
s32 func_802228F0();
s32 func_8021D4C0();
LGfx *func_8021E344();
s32 func_802234F4();
extern s32 D_8002C0F0;
extern LGfx *D_8005387C;
extern LGfx *D_80056998;
extern LGfx *D_800569A4;
extern s32 D_8005EA2C;

void func_80223F4C(LObj *obj, u8 arg1)
{
  f32 mf[4][4];
  LRec *rec = obj->rec;
  u8 *verts;
  s32 h;
  s32 data;
  
  LGfx *dl_1;
  LGfx *dl_2;
  LGfx *dl_3;
  LGfx *m;

  if (D_8002C0F0 & 4) {
    if (rec->flags.w & 0x7F) {
      func_802245B8(obj, rec);
      return;
    }
    if (arg1) {
      s32 r = func_80224820(rec, 0, rec->m32);
      if (r == 0) {
        return;
      }
      if (r == 1) {
        arg1 = 0;
      }
    }
    verts = rec->verts;
    h = func_802250C4(obj, rec, verts, rec->m30, rec->flags.h, arg1);
    if (h == 0) {
      return;
    }
    data = func_8021E37C(h);
    if (data == 0) {
      return;
    }
    if (rec->flags.uh & 8) {
      func_802387D8(obj);
    }
    if (func_802228F0(D_8005EA2C + 0x3C, mf) == 0) {
      return;
    }
    h = func_8021D4C0();
    if (h == 0) {
      func_8021E3BC(data);
      return;
    }
    func_8011365C(mf, h);
    do { if (rec->m40) {
      dl_1 = func_8021E344(rec->m40);
      if (dl_1 == 0) {
        return;
      }
      m = dl_1;
      func_80225910(0x3F);
      {
        LGfx *g = D_8005387C++;
        g->w0 = 0xDE000000;
        g->w1 = (u32)dl_1;
      }
      m->w0 = 0xDA380000;
      m->w1 = h;
      data = func_802234F4(dl_1 + 1, data, rec, verts, rec->m46, 0, 1);
      verts += rec->m46 * 0x12;
    } } while (0);
    if (rec->m42) {
      dl_2 = func_8021E344(rec->m42);
      if (dl_2 == 0) {
        return;
      }
      m = dl_2;
      func_802259B0(0x3F);
      {
        LGfx *g = D_80056998++;
        g->w0 = 0xDE000000;
        g->w1 = (u32)dl_2;
      }
      m->w0 = 0xDA380000;
      m->w1 = h;
      data = func_802234F4(dl_2 + 1, data, rec, verts, rec->m48, 1, 1);
      verts += rec->m48 * 0x12;
    }
    if (rec->m44) {
      dl_3 = func_8021E344(rec->m44);
      if (dl_3 == 0) {
        return;
      }
      m = dl_3;
      dl_3 = m;
      func_80225A50(0x3F);
      {
        LGfx *g = D_800569A4++;
        g->w0 = 0xDE000000;
        g->w1 = (u32)dl_3;
      }
      m->w0 = 0xDA380000;
      m->w1 = h;
      func_802234F4(dl_3 + 1, data, rec, verts, rec->m4A, 2, 1);
    }
  }
}
