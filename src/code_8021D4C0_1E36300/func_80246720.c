#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef struct { s16 time; s16 sound; void (*fn)(void); s32 pad; } Ent;
typedef struct { s16 count; s16 pad; Ent *ents; } Tbl;
typedef struct { Tbl *tbl; u8 pad[0x34]; } Anim;
typedef struct {
  s16 ids[3]; u8 p0[0xC];
  s16 times[3]; u8 p1[0x18];
  Anim *anims; u8 p2[4];
  s16 next[3];
} Obj;
extern Ent *D_80072BA0;
void func_80109318(s32, void *, s32);

void func_80246720(Obj *obj, u8 *arg1) {
  s32 i;

  for (i = 0; i < 3; i++) {
    if (obj->ids[i] != -1) {
      Tbl *tbl = obj->anims[obj->ids[i]].tbl;
      if (tbl != 0) {
        Ent *ent = &tbl->ents[obj->next[i]];
        s32 less = obj->next[i] < tbl->count;
        s32 t = obj->times[i];
        if (less && t >= ent->time) {
          D_80072BA0 = ent;
          if (ent->sound != -1) {
            func_80109318(ent->sound, arg1 + 0x24, 0);
          }
          if (ent->fn != 0) {
            ent->fn();
          }
          obj->next[i]++;
        }
      }
    }
  }
}

