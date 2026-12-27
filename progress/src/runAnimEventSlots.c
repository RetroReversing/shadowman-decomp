typedef struct { s16 time; s16 sound; void (*fn)(void); s32 pad; } AnimEvent;
typedef struct { s16 count; s16 pad; AnimEvent *ents; } AnimEventList;
typedef struct { AnimEventList *tbl; u8 pad[0x34]; } AnimTrack;
typedef struct {
  s16 ids[3]; u8 p0[0xC];
  s16 times[3]; u8 p1[0x18];
  AnimTrack *anims; u8 p2[4];
  s16 next[3];
} AnimEventObj;
extern AnimEvent *D_80072BA0;
void playPositionalSound(s32, void *, s32);

/* For each of the three animation slots, fires the next event once its time has been reached, playing its sound and calling its callback. */
void runAnimEventSlots(AnimEventObj *obj, u8 *arg1) {
  s32 i;

  for (i = 0; i < 3; i++) {
    if (obj->ids[i] != -1) {
      AnimEventList *tbl = obj->anims[obj->ids[i]].tbl;
      if (tbl != 0) {
        AnimEvent *ent = &tbl->ents[obj->next[i]];
        s32 less = obj->next[i] < tbl->count;
        s32 t = obj->times[i];
        if (less && t >= ent->time) {
          D_80072BA0 = ent;
          if (ent->sound != -1) {
            playPositionalSound(ent->sound, arg1 + 0x24, 0);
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
