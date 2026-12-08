typedef struct { s32 x; s32 y; s32 z; } V3i;
extern V3i D_2186F8;
extern f32 D_218704;
extern s32 D_8005E6E8;
extern s32 D_80072C18;
extern f32 D_800754F0;
extern char D_80075518[];
extern f32 D_80075590;
u32 func_80113AD0(void);
s8 *func_8011BA20(s8 *, s8, s32);
void func_8023E724(void *, s32, void *, void *);
void func_802978E4(void *, void *, s32);
void func_802CC388(s32 arg0) {
  V3i a;
  union { f32 f[3]; s32 w[3]; } b;
  if ((func_80113AD0() % arg0) == 0) {
    f32 temp;
    a = D_2186F8;
    func_8011BA20((s8 *)&b, 0, 0xC);
    func_8023E724(D_80075518, D_80072C18, &b, &b);
    temp = D_800754F0 + (D_80075590 - b.f[1]);
    if ((temp - *(f32 *)0x218704) > 0.0f)
      func_802978E4(&b, &a, D_8005E6E8);
  }
}
