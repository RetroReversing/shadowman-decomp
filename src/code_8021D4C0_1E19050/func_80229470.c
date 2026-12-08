#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif
typedef struct { u8 pad[0x3A]; } Obj;
typedef struct { u8 pad[8]; s32 field8; } Arg;
void func_80229B5C();
s32 func_80229E74();
extern Obj D_800596B0;
void func_80229470(Arg *arg0) {
    s32 v = arg0->field8;
    Obj *obj;
    if (v == 0) {
        arg0->field8 = func_80229E74(arg0);
    }
    obj = &D_800596B0;
    *(s16 *)((u8 *)obj + 0x34) = 0;
    *(void **)((u8 *)obj + 0x30) = arg0;
    *(s32 *)((u8 *)obj + 0x28) = 0;
    *(s32 *)((u8 *)obj + 0x2C) = 0;
    *(s16 *)((u8 *)obj + 0x36) = 0x1A0;
    *(s16 *)((u8 *)obj + 0x38) = 0;
    func_80229B5C((s32)obj, arg0);
}

