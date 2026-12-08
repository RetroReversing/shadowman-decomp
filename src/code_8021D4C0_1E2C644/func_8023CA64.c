#include "decompdecomp_sync_2cb3da9f6ba637687bdf.h"
#line 1 "func.c"
void *func_80103878(s32, s32, s32);
void *func_801043F8(s32, s32, s32);
void func_80103B98(void *);
void *func_80104C50(s32, s16);
void func_80104DE0(void *);
void func_80104EC4(void *, s32, s32, void *);
u16 func_8023648C(void *);
s32 func_802364D0(void *);
extern u16 D_8002D440;

typedef struct { s16 x, y, z; } Tri_8023CA64;
typedef struct { u8 b[0xC]; } Vtx_8023CA64;
typedef struct {
    s32 unk0;
    u16 unk4, unk6, unk8;
    u8 pad_0A[2];
    s32 unkC[12];
} Part_8023CA64;
typedef struct {
    u16 numVerts;
    u16 numParts;
    u16 numIds;
    u8 pad_06[2];
    Vtx_8023CA64 *verts;
    Part_8023CA64 *parts;
    u16 *ids;
    Tri_8023CA64 *tris;
    s32 *words;
} Model_8023CA64;
typedef struct {
    u8 pad_00[8];
    Model_8023CA64 *model;
    u8 pad_0C[4];
    s32 unk10;
    s16 unk14;
} Owner_8023CA64;

void func_8023CA64(Owner_8023CA64 *owner, u8 flag) {
    Model_8023CA64 *model;
    void *file;
    u8 *p;
    s32 size;
    u32 i;
    Part_8023CA64 *part;
    Tri_8023CA64 *tmp;

    if (flag) {
        model = func_80103878(sizeof(Model_8023CA64), 2, 0);
    } else {
        model = func_801043F8(sizeof(Model_8023CA64), 2, 0);
    }
    file = func_80104C50(owner->unk10, owner->unk14);
    func_802364D0(file);
    model->numVerts = func_8023648C(file);
    model->numParts = func_8023648C(file);
    model->numIds = func_8023648C(file);
    D_8002D440 = func_8023648C(file);
    size = model->numVerts * 0x10;
    size += model->numParts * sizeof(Part_8023CA64);
    if (flag) {
        p = func_80103878(size, 2, 0);
    } else {
        p = func_801043F8(size, 2, 0);
    }
    model->words = (s32 *)p;
    p += model->numVerts * sizeof(s32);
    model->verts = (Vtx_8023CA64 *)p;
    p += model->numVerts * sizeof(Vtx_8023CA64);
    model->parts = (Part_8023CA64 *)p;
    model->ids = func_80103878(model->numIds * sizeof(u16), 2, 0);
    model->tris = func_80103878(D_8002D440 * sizeof(Tri_8023CA64), 2, 0);
    func_80104EC4(model->words, 4, model->numVerts, file);
    func_80104EC4(model->verts, 0xC, model->numVerts, file);
    part = model->parts;
    for (i = 0; i < model->numParts; i++, part++) {
        part->unk0 = func_802364D0(file);
        part->unk4 = func_8023648C(file);
        part->unk6 = func_8023648C(file);
        part->unk8 = func_8023648C(file);
        func_80104EC4(part->unkC, 4, 0xC, file);
    }
    func_80104EC4(model->ids, 2, model->numIds, file);
    tmp = func_80103878(D_8002D440 * sizeof(Tri_8023CA64), 2, 0);
    func_80104EC4(tmp, 6, D_8002D440, file);
    for (i = 0; i < D_8002D440; i++) {
        model->tris[i] = tmp[model->ids[i]];
    }
    func_80103B98(tmp);
    func_80104DE0(file);
    owner->model = model;
}

