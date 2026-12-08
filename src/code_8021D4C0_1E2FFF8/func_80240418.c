#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef struct {
    char pad[0x3E];
    u8 unk3E;
} Obj418;

typedef struct {
    char pad[0x64];
    Obj418 *unk64;
    s32 pad68;
    s32 unk6C;
} Src418;

typedef struct {
    char pad[0x58];
    f32 unk58;
    char pad5C[0x1C];
    s32 unk78;
} State418;

extern Src418 *D_8005E9EC;
extern s32 D_8005E9F0;
extern Obj418 *D_80061A10;
extern State418 D_8006A510;
extern s32 D_8006A588;
extern s32 D_8006A5B0;
extern s32 D_8006A5B4;
void func_8024059C(s32, s32, f32, State418 *);
void func_80240A80(s32);
void func_802412CC(void);
void func_80241838(s32, s32, f32, State418 *);
void func_80241A24(State418 *);

s32 func_80240418(s32 arg0, s32 arg1, f32 arg2, s32 arg3) {
    State418 *state = &D_8006A510;
    Obj418 *obj;
    s32 tmp;

    obj = D_8005E9EC->unk64;
    tmp = D_8005E9EC->unk6C;
    state->unk78 = 0;
    D_80061A10 = obj;
    D_8005E9F0 = tmp;
    if (obj == 0) {
        goto fail;
    }
    if (obj->unk3E != 2) {
        return 0;
    }
    if (arg3 & 1) {
        D_8006A5B4 = 1;
        func_80241838(arg0, arg1, arg2, state);
        if (state->unk58 == 0.0f) {
            return 0;
        }
        D_8006A5B0 = 1;
        func_80240A80(0);
        func_80241A24(state);
        if (state->unk78 != 1 && (arg3 & 2)) {
            D_8006A5B4 = 2;
            func_8024059C(arg0, arg1, arg2, state);
            D_8006A5B0 = 1;
            func_802412CC();
        }
    } else if (arg3 & 2) {
        func_8024059C(arg0, arg1, arg2, state);
        if (state->unk58 == 0.0f) {
fail:
            return 0;
        }
        D_8006A5B0 = 1;
        func_802412CC();
    }
    return D_8006A588;
}

