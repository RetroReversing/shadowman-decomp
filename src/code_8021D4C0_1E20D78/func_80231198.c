#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } Vec31198;
typedef struct { u16 time; Vec31198 pos; Vec31198 a; Vec31198 b; Vec31198 c; Vec31198 d; } Key31198;
typedef struct { u16 count; Key31198 **keys; } Track31198;

void func_80231198(Track31198 *track, f32 time, Vec31198 *out) {
    Vec31198 a;
    Vec31198 b;
    Vec31198 c;
    Vec31198 d;
    Vec31198 p0;
    Vec31198 p1;
    Key31198 **keys;
    Key31198 *key;
    u32 i;
    s32 start;
    s32 end;
    f32 t;

    keys = track->keys;
    key = keys[0];
    for (i = 0; i < (u32)(track->count - 1); i++) {
        if (time < keys[i]->time) {
            break;
        }
        key = keys[i];
    }
    p0 = key[0].pos;
    p1 = key[1].pos;
    start = key[0].time;
    end = key[1].time;
    a = key->a;
    b = key->b;
    t = (time - start) / ((f32) end - start);
    c = key->c;
    d = key->d;
    out->x = d.x + c.x * t + b.x * t * t + a.x * t * t * t;
    out->y = d.y + c.y * t + b.y * t * t + a.y * t * t * t;
    out->z = d.z + c.z * t + b.z * t * t + a.z * t * t * t;
}

