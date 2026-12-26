typedef struct { u8 p0[0x4C]; f32 f4C, f50; s32 f54; f32 f58; u8 p5[0x10]; s32 f6C; s16 f70; u8 f72; s8 f73; } R;
R *allocParticle(s32, s32, void *);
s32 func_8029706C(s32, void *);
extern s32 D_80036C38;
R *func_8029BF00(s32 a) { R *p = allocParticle(0, 0, &D_80036C38); if (p != NULL) { p->f72 = a; p->f73 = 0; p->f54 = 0; p->f4C = 10.0f; p->f50 = 100.0f; p->f58 = 1.0f; p->f6C = 7; p->f70 = -1; func_8029706C(p->f72, p); } return p; }
