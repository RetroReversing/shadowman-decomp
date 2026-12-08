#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef struct { s32 a; s32 b; s32 c; } Triple;
typedef struct {
    u8 p0[0xC]; s32 unkC; u8 p10[0x14]; Triple unk24; u8 p30[0x1C]; f32 unk4C; f32 unk50; f32 unk54;
    s32 unk58; s32 unk5C; f32 unk60; u8 p64[4]; u8 unk68; u8 unk69; u8 unk6A; u8 p6B[7]; u8 unk72; u8 unk73;
} Obj;
extern Triple D_80036B1C;
extern char D_80036C10[];
Obj *func_80296BC0(s32, s32, char *);
void func_80296CE0(s32);
void func_80260850(Obj *, s32);
void func_8029DA00(Obj *, f32);

Obj *func_8029DEF4(s32 arg0, f32 arg1, s32 arg2) {
    Obj *s;

    s = func_80296BC0(arg0, 0, D_80036C10);
    if (s == NULL) {
        func_80296CE0(1);
        s = func_80296BC0(arg0, 0, D_80036C10);
        if (s == NULL) {
            return NULL;
        }
    }
    s->unk4C = arg1;
    s->unk58 = 0;
    s->unk5C = 0;
    func_80260850(s, arg2);
    s->unk58 = 0;
    s->unk54 = *(f32 *)0x215D28;
    s->unk50 = *(f32 *)0x215D2C;
    s->unk73 = 0;
    s->unk24 = D_80036B1C;
    s->unk60 = *(f32 *)0x215D30;
    s->unk68 = 0xC8;
    s->unk69 = 0xA;
    s->unkC = 0;
    s->unk6A = 0xFF;
    s->unk72 |= 4;
    func_8029DA00(s, s->unk4C);
    return s;
}

