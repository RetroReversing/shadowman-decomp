#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef struct {
    void *unk0;
    s32 unk4[4];
} Cfg6DA8;

typedef struct Sub6DA8 {
    u8 pad[0xC];
    f32 unkC;
} Sub6DA8;

typedef struct Node6DA8 {
    u8 pad[0x28];
    Sub6DA8 *unk28;
    u8 pad2C[8];
    struct Node6DA8 *unk34;
} Node6DA8;

typedef struct {
    s32 unk0;
    Node6DA8 *unk4;
} List6DA8;

typedef struct {
    u8 pad[8];
    List6DA8 *unk8;
} Obj6DA8;

typedef struct {
    u8 pad[0xC];
    s16 unkC;
    u16 unkE;
} Arg6DA8;

typedef struct {
    u8 pad[0x8E];
    u8 unk8E;
} State6DA8;

typedef struct {
    u8 pad[0x2C];
    u32 unk2C;
} Flags6DA8;

extern Cfg6DA8 D_202C28;
extern u8 D_202AA8[];
extern u8 D_202C3C[];
extern u8 D_246C08[];
extern u8 D_8002C1BC;
extern u8 D_8002DBB0[];
extern u8 D_8004ADF8[];
extern void *D_80052778;
extern u8 D_800596B0[];
extern Obj6DA8 *D_80072BB0;
extern void *D_80072BB4;
extern Flags6DA8 D_80075F20;
extern State6DA8 D_8007DB78;
void func_8023040C(s32);
void *func_8022ADB0(s32, s16, void *);
void func_80229470(void *);
void func_802294D4(void *);

void func_80246DA8(Arg6DA8 *arg0) {
    Cfg6DA8 cfg;
    Node6DA8 *node;

    cfg = D_202C28;
    func_8023040C(0);
    if (arg0->unkE & 2) {
        cfg.unk0 = D_202AA8;
    } else {
        cfg.unk0 = NULL;
    }
    D_8002C1BC = 1;
    D_80052778 = D_246C08;
    D_80072BB0 = func_8022ADB0((s32)D_8004ADF8, *(s16 *)((s32)arg0 + (D_8007DB78.unk8E << 1)), &cfg);
    func_80229470(D_80072BB0->unk8);
    func_802294D4(D_800596B0);
    if ((u8 *)arg0 == D_8002DBB0) {
        node = D_80072BB0->unk8->unk4;
        if (node != NULL) {
            Flags6DA8 *flags = &D_80075F20;
            f32 limit = *(f32 *)0x202C44;
            do {
                if (node->unk28 != NULL) {
                    f32 f = node->unk28->unkC;
                    u32 v;
                    if (!(limit <= f)) {
                        v = (s32)f;
                    } else {
                        v = (s32)(f - limit);
                        v |= 0x80000000;
                    }
                    if (!(flags->unk2C & v)) {
                        node->unk28 = NULL;
                        *(void **)((s32)node + (D_8007DB78.unk8E << 2)) = D_202C3C;
                    }
                }
                node = node->unk34;
            } while (node != NULL);
        }
    }
    arg0->unkC = 0;
    D_80072BB4 = arg0;
}

