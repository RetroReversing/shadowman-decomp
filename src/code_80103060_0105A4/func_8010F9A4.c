#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
void alLink(void *, void *);
void alUnlink(void *);
void func_8010FBE0(s32, void *, s32);
s32 func_80118570(s32);
void func_8010F9A4(s32 *arg0, s32 arg1, s32 arg2) {
  s32 *node, *link, *next;
  s32 special, oldmask;
  special=0;
  oldmask=func_80118570(1);
  node=(s32*)arg0[0];
  if(node==0) { func_80118570(oldmask); return; }
  alUnlink(node);
  special=0;
  func_8010FBE0(arg1,(char*)node+0xC,0x10);
  if(arg2==0x7FFFFFFF) special=-1;
  link=(s32*)((char*)arg0+8);
  if(link!=0) do {
    next=(s32*)*link;
    if(next==0) {
      if(special!=0) node[2]=0; else node[2]=arg2;
      alLink(node,link); break;
    }
    if(arg2<next[2]) {
      node[2]=arg2; next[2]-=arg2; alLink(node,link); break;
    }
    arg2-=next[2]; link=next;
  } while(link!=0);
  func_80118570(oldmask);
}

