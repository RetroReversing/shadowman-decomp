#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef struct { f32 x,y,z; } Vec;
typedef struct { u8 pad0[0x40]; u8 unk40; u8 pad41[3]; s32 unk44; u8 pad48[7]; s8 unk4F; u8 pad50[0x1C]; f32 unk6C; Vec unk70; } Actor;
typedef struct { u8 pad0[0x24]; Vec pos; } Camera;
typedef struct { u8 pad0[0x30]; f32 unk30; u8 pad34[0x38]; } Weapon;
extern void func_802776D8(); extern void func_802753F0(void); extern void func_8026FCC4(Vec,Vec,f32);
extern Weapon D_212078[]; extern Camera *D_8006A4FC; extern Vec D_80075568[]; extern Vec D_8007AFC0,D_8007AFD0; extern Actor *D_8007AFF8; extern f32 D_8007B0A4;
s32 func_8026FB38(s32 arg0) {
 if (D_8007AFF8->unk4F >= 2) return 0;
 if (D_8007AFF8->unk4F < 2) {
  D_8007B0A4=D_8007AFF8->unk6C;
  if (D_8007AFF8->unk6C != *(f32*)0x213F1C) { D_8007AFF8->unk6C=*(f32*)0x213F1C; D_8007AFF8->unk44 &= ~0x400; }
  if (D_8007B0A4 != 0.0f) {
   D_8007AFD0.x=D_80075568[3].x; D_8007AFD0.y=D_80075568[3].y+*(f32*)0x213F20; D_8007AFD0.z=D_80075568[3].z;
   D_8007AFC0.x=D_8006A4FC->pos.x; D_8007AFC0.y=D_8006A4FC->pos.y+D_212078[D_8007AFF8->unk40].unk30+*(f32*)0x213F24; D_8007AFC0.z=D_8006A4FC->pos.z;
   func_8026FCC4(D_8007AFC0,D_8007AFD0,*(f32*)0x213F28); return 0;
  }
  D_8007AFF8->unk4F=0; D_8007AFF8->unk70.x=D_80075568[3].x; D_8007AFF8->unk70.y=D_80075568[3].y; D_8007AFF8->unk70.z=D_80075568[3].z;
  func_802776D8(arg0&0xFF); func_802753F0(); return 1;
 } return 0;
}

