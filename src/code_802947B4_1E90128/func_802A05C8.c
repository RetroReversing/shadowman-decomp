#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
s32 func_80109318(s32, void *, s32);
f32 func_8022EC3C(f32);
s32 func_80232BD8(void *, f32, s32);
void *func_80296BC0(void *, s32, s32 *);
extern s32 D_80036D10;
extern f32 D_8007DB88[];
typedef struct { char pad[12]; f32 scale; char pad2[0x44]; f32 timer; } TimerActor;
typedef struct { char pad[0x4C]; f32 a; char pad2[4]; f32 b; s32 c; f32 d; } SpawnActor;

void func_802A05C8(TimerActor *actor) {
    f32 timer = actor->timer;
    f32 step = D_8007DB88[1];
    SpawnActor *spawn;

    if (timer <= step) {
        if (func_80232BD8(actor, 100.0f, 0)) {
            func_80109318(0x10E, actor, 0);
            spawn = func_80296BC0(actor, 0, &D_80036D10);
            if (spawn) {
                f32 random = func_8022EC3C(*(f32 *)0x215EA4);
                f32 a = *(f32 *)0x215EA8;
                spawn->c = 0;
                spawn->b = *(f32 *)0x215EAC;
                spawn->d = *(f32 *)0x215EB0;
                spawn->a = random + a;
            }
        }
        actor->timer = actor->scale * (func_8022EC3C(*(f32 *)0x215EB4) + *(f32 *)0x215EB8);
    } else {
        actor->timer = timer - step;
    }
}

