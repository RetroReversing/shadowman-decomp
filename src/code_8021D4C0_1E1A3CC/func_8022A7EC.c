#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef struct 
{
  u8 pad0[6];
  s16 w;
  s16 h;
  u16 sw;
  u16 sh;
  u16 flags;
  void *data;
  void *pal;
} SprImg;
typedef struct SprNode
{
  u16 x;
  u16 y;
  u16 flags;
  u8 r;
  u8 g;
  u8 b;
  u8 a;
  u8 padA[2];
  SprImg *img;
  struct SprNode *next;
} SprNode;
extern f32 D_8002D200;
extern f32 D_8002D204;
void func_8021FB8C(s16, s16, s16, s16, s32, s32, void *, void *, s32, s32, s32, s32, s32, s32);
void func_8022A7EC(s32 arg0, SprNode *node, short fade)
{
  SprImg *img;
  s16 x;
  s16 y;
  u8 alpha;
  if (node != NULL)
  {
    do
    {
      img = node->img;
      if (img->data != NULL)
      {
        if (node->flags & 1)
        {
          x = ((u32) (0x140 - img->w)) >> 1;
        }
        else
        {
          x = node->x;
        }
        alpha = node->a;
        y = node->y;
        if (((s16) fade) != 0)
        {
          if (((s16) fade) < alpha)
          {
            alpha -= fade;
          }
          else
          {
            alpha = 0;
          }
        }
        func_8021FB8C((s16) (x * D_8002D200), (s16) (y * D_8002D204), (s16) (img->w * D_8002D200), (s16) (img->h * D_8002D204), img->w, img->h, img->data, (img->flags & 1) ? (img->pal) : (NULL), img->sw, img->sh, node->r, node->g, node->b, alpha);
      }
      node = node->next;
    }
    while (node != NULL);
  }
}


