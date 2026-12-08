#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef struct Node80296A28 {
    u8 pad_00[0x3C];
    struct Node80296A28 *next;
    u8 pad_40[0x34];
} Node80296A28;
typedef struct { u8 r, g, b, a; } Color80296A28;
typedef struct { s32 unk_0; s32 unk_4; } Pair80296A28;
void *func_801043F8(s32, s32, s32);
void func_8029D51C();
extern s8 D_80036AF0;
extern s32 D_80036B08;
extern s32 D_80036B0C;
extern Pair80296A28 D_80036B10;
extern Color80296A28 D_8007BAB0;
extern Color80296A28 D_8007BAB4;
extern s32 D_8007BAB8;
extern Color80296A28 D_8007BAD8;
extern s32 D_8007BAE0;
extern s32 D_8007BAE4;
extern s32 D_8007BAF4;
extern void *D_8007BAFC;
extern Color80296A28 D_8007BB00[];
extern Node80296A28 *D_8007BB1C;
extern s32 D_8007BB20;
extern Node80296A28 *D_8007BB28;
extern u8 D_8007BB30[];

void func_80296A28(void) {
    Node80296A28 *pool;
    s32 i;
    u8 *flags;

    func_8029D51C();
    D_8007BAE0 = 0;
    D_8007BB20 = 0;
    D_8007BAFC = func_801043F8(0x708, 2, 0);
    pool = func_801043F8(0xB540, 2, 0);
    D_8007BB1C = pool;
    D_8007BB28 = pool;
    D_8007BAF4 = 0;
    for (i = 0; i < 399; i++) {
        pool[i].next = &pool[i + 1];
    }
    D_8007BB1C[i].next = 0;
    i = 21;
    flags = &D_8007BB30[i];
    do {
        *flags = 0;
        i--;
        flags--;
    } while (i >= 0);
    D_80036B08 = 0;
    D_80036B0C = 0;
    D_8007BAB8 = 0;
    D_80036B10.unk_4 = 0;
    D_80036AF0 = 0;
    D_80036B10.unk_0 = 0;
    D_8007BAE4 = 0;
    D_8007BAB4.b = 0x9D;
    D_8007BAB4.r = 0x9D;
    D_8007BAB4.g = 0x9D;
    D_8007BAB4.a = 0xFF;
    D_8007BAD8.r = D_8007BAD8.g = D_8007BAD8.b = 0xFF;
    D_8007BAD8.a = 0x80;
    D_8007BAB0.r = 0x64;
    D_8007BAB0.g = 0;
    D_8007BAB0.b = 0;
    for (i = 0; i < 4; i++) {
        D_8007BB00[i].a = 0xFF;
        D_8007BB00[i].b = 0xFF;
        D_8007BB00[i].r = 0xFF;
        D_8007BB00[i].g = 0xFF;
    }
}

