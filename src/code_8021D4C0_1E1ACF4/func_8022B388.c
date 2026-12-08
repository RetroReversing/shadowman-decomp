#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0x2E];
    u8 state;
    u8 pad2F;
    s16 timer;
    u8 pad32[2];
    s32 mode;
    u8 pad38[4];
    f32 onTime;
    f32 offTime;
    f32 step;
    f32 phase;
} S59738;
extern S59738 D_80059738;
extern u8 D_8005901C[];
extern u8 D_8002D1B4[];
extern u8 D_8002D1C0[];
f32 func_80113BE0(f32);
s32 func_80116EB0();

s32 func_8022B388(void) {
    S59738 *s = &D_80059738;

    if (s->state) {
        if (s->timer-- <= 0) {
            s->state = 0;
            s->timer = s->offTime - func_80113BE0(s->phase) * s->offTime;
            func_80116EB0(D_8005901C, D_8002D1C0, 1);
            s->phase += s->step;
        }
    } else {
        if (s->timer-- <= 0) {
            s->state = 1;
            s->timer = func_80113BE0(s->phase) * s->onTime;
            func_80116EB0(D_8005901C, D_8002D1B4, 1);
            s->phase += s->step;
        }
    }
    s = &D_80059738;
    if (s->phase >= *(f32 *)0x201E5C && s->mode == 2) {
        s->phase = *(f32 *)0x201E5C - s->step;
        s->step = -s->step;
        if (!s->state) {
            s->state = 1;
            func_80116EB0(D_8005901C, D_8002D1B4, 1);
            s->timer = func_80113BE0(s->phase) * s->onTime;
        } else {
            s->state = 0;
            func_80116EB0(D_8005901C, D_8002D1C0, 1);
            s->timer = s->offTime - func_80113BE0(s->phase) * s->offTime;
        }
    }
    if (D_80059738.phase >= *(f32 *)0x201E60 || D_80059738.phase <= 0.0f) {
        return 1;
    }
    return 0;
}

