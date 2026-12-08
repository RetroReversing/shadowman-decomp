#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
#define _SHIFTL(v, s, w) ((unsigned int)(((unsigned int)(v) & ((0x01 << (w)) - 1)) << (s)))
#define gDPNoParam(pkt, cmd) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = _SHIFTL(cmd, 24, 8); _g->words.w1 = 0; }
#define gDPPipeSync(pkt) gDPNoParam(pkt, 0xE7)
#define gDPSetCombine(pkt, muxs0, muxs1) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = _SHIFTL(0xFC, 24, 8) | _SHIFTL(muxs0, 0, 24); _g->words.w1 = (unsigned int)(muxs1); }
#define gSPSetOtherMode(pkt, cmd, sft, len, data) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (_SHIFTL(cmd, 24, 8) | _SHIFTL(32 - (sft) - (len), 8, 8) | _SHIFTL((len) - 1, 0, 8)); _g->words.w1 = (unsigned int)(data); }
typedef union { struct { unsigned int w0,w1; } words; long long force_structure_alignment; } Gfx;
typedef struct { u8 pad0[4]; s32 unk4; u8 pad8[4]; u16 unkC; } S68;
typedef struct { u8 pad0[2]; u8 unk2; u8 pad3[0x8B]; u8 unk8E; } S78;
s32 func_80104BF0(void *, s32);
void func_8021F16C(s32);
void func_8021F1E0(void);
void func_8021F4D0(void);
void func_8021FB8C(s16,s16,s16,s16,s32,s32,s32,f32,s32,s32,u8,u8,u8,u8);
void func_80220A84(void);
void func_80220B14(void);
void func_802214F8(void*,s32,s32,u8,u8,u8,u8);
void func_8022ECC0(s32,s32);
void func_802428D8(void);
void func_802D5668(void);
void func_802DA9F0(s32);
extern char D_101760[];
extern u8 D_8002C1BD;
extern f32 D_8002D200;
extern f32 D_8002D204;
extern s32 D_800458F4;
extern s32 D_80045F90[];
extern char D_8004AE08[];
extern u16 D_80052776;
extern Gfx *D_80056998;
extern s32 D_800753E4;
extern s32 D_8007C440;
extern S68 D_8007DB68;
extern S78 D_8007DB78;
extern u8 D_8007DB7A;
int abs(int);
void func_802D65E8(void)
{
  s32 v;
  if (D_8002C1BD != 0) func_802428D8();
  gDPPipeSync(D_80056998++);
  gSPSetOtherMode(D_80056998++,0xe3,19,1,0);
  gSPSetOtherMode(D_80056998++,0xe2,2,1,4);
  gDPSetCombine(D_80056998++,0x119623,0xFF2FFFFF);
  if (D_800753E4==4 && D_8007DB7A==0 && *(u8 *)((char *)(D_800458F4*0x14+D_8007C440)+0x11)) func_8021F16C(0xF);
  func_8021F4D0(); func_80220B14(); func_8022ECC0(0,0); func_80220A84(); func_8021F1E0(); func_802D5668();
  if (D_8007DB78.unk2) {
    D_8007DB68.unkC -= D_80052776*2;
    if ((s16)D_8007DB68.unkC < 0) D_8007DB68.unkC += 0xFE;
    v = abs((s16)D_8007DB68.unkC - 0x7F)*2;
    func_802214F8(D_101760, D_80045F90[D_8007DB78.unk8E], 0xBE, 0xFF, 0xFF, 0xFF, v);
    if (D_8007DB68.unk4 == 0) D_8007DB68.unk4 = func_80104BF0(D_8004AE08, 0x3B);
    func_8021FB8C((s16)(D_8002D200 * *(f32 *)0x21D4A4), (s16)(D_8002D204 * *(f32 *)0x21D4A8), (s16)(D_8002D200 * *(f32 *)0x21D4AC), (s16)(D_8002D204 * *(f32 *)0x21D4B0), 0xA0, 0x40, D_8007DB68.unk4, 0.0f, 0, 3, 0xFF, 0xFF, 0xFF, 0xA0);
    func_802DA9F0(0);
  }
}

