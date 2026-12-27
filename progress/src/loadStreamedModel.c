void *allocZeroed(s32, s32, s32);
void *allocZeroedBlock(s32, s32, s32);
void freeSlotById(void *);
void *initRncDecoder(s32, s16);
void closeFile(void *);
void streamRead(void *, s32, s32, void *);
u16 readStreamS16(void *);
s32 readStreamU32(void *);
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

/* Loads a model from a stream: allocates its vertex, part, id and triangle arrays, reads them in order, rebuilds the triangle list through the ids, and stores the model on the owner. */ void loadStreamedModel(Owner_8023CA64 *owner, u8 useZeroed) {
    Model_8023CA64 *model;
    void *stream;
    u8 *cursor;
    s32 size;
    u32 i;
    Part_8023CA64 *part;
    Tri_8023CA64 *rawTris;

    if (useZeroed) {
        model = allocZeroed(sizeof(Model_8023CA64), 2, 0);
    } else {
        model = allocZeroedBlock(sizeof(Model_8023CA64), 2, 0);
    }
    stream = initRncDecoder(owner->unk10, owner->unk14);
    readStreamU32(stream);
    model->numVerts = readStreamS16(stream);
    model->numParts = readStreamS16(stream);
    model->numIds = readStreamS16(stream);
    D_8002D440 = readStreamS16(stream);
    size = model->numVerts * 0x10;
    size += model->numParts * sizeof(Part_8023CA64);
    if (useZeroed) {
        cursor = allocZeroed(size, 2, 0);
    } else {
        cursor = allocZeroedBlock(size, 2, 0);
    }
    model->words = (s32 *)cursor;
    cursor += model->numVerts * sizeof(s32);
    model->verts = (Vtx_8023CA64 *)cursor;
    cursor += model->numVerts * sizeof(Vtx_8023CA64);
    model->parts = (Part_8023CA64 *)cursor;
    model->ids = allocZeroed(model->numIds * sizeof(u16), 2, 0);
    model->tris = allocZeroed(D_8002D440 * sizeof(Tri_8023CA64), 2, 0);
    streamRead(model->words, 4, model->numVerts, stream);
    streamRead(model->verts, 0xC, model->numVerts, stream);
    part = model->parts;
    for (i = 0; i < model->numParts; i++, part++) {
        part->unk0 = readStreamU32(stream);
        part->unk4 = readStreamS16(stream);
        part->unk6 = readStreamS16(stream);
        part->unk8 = readStreamS16(stream);
        streamRead(part->unkC, 4, 0xC, stream);
    }
    streamRead(model->ids, 2, model->numIds, stream);
    rawTris = allocZeroed(D_8002D440 * sizeof(Tri_8023CA64), 2, 0);
    streamRead(rawTris, 6, D_8002D440, stream);
    for (i = 0; i < D_8002D440; i++) {
        model->tris[i] = rawTris[model->ids[i]];
    }
    freeSlotById(rawTris);
    closeFile(stream);
    owner->model = model;
}
