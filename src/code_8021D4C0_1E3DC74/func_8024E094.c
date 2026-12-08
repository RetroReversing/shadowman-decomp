#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef struct { u8 pad0[4]; u16 flags; u8 pad6[0x32]; } EntE094;
typedef struct { u8 pad0[4]; s16 index; u8 pad6[0x2A]; EntE094 *list; } MgrE094;
typedef struct { u8 pad0[0x1C]; void *type; } InfoE094;
typedef struct { s32 kind; } DataE094;
typedef struct { u8 pad0[0x24]; f32 pos[3]; u8 pad30[0x3C]; DataE094 *data; } ObjE094;
typedef struct { u8 pad0[8]; ObjE094 *obj; InfoE094 *info; } ArgE094;
u32 func_80113AD0(void);
void func_80267F78(f32, void *, s32, s32);
extern u8 D_24D44C[];
extern s32 D_80052768;
extern s32 D_80072C24;
extern MgrE094 D_80075518;
extern s32 D_8007BE5C;

void func_8024E094(ArgE094 *arg0) {
    ObjE094 *obj = arg0->obj;
    s32 n = (s32)func_80113AD0() % 8;

    if ((D_80075518.list[D_80075518.index].flags & 0x40) && D_8007BE5C != 0 && D_8007BE5C != 5) {
        return;
    }
    if (arg0->info->type == D_24D44C && obj->data->kind < 2 && obj->data->kind >= 0) {
        return;
    }
    if (D_80052768 > D_80072C24 + 30 || D_80052768 < D_80072C24) {
        D_80072C24 = D_80052768;
        func_80267F78((f32)(n * 100), obj->pos, 0, -1);
    }
}

