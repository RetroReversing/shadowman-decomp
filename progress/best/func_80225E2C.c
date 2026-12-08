typedef struct {
    u16 faceStart;
    u16 faceCount;
    u16 vertexStart;
    u16 vertexCount;
    u8 pad08[2];
    u8 countA;
    u8 countB;
    u8 pad0C[0x18];
    u8 countC;
} Region80225;

typedef struct {
    u8 count;
    u8 flags;
    u8 material;
    u8 pad03;
    u16 previous;
    u16 indexStart;
    u16 plane;
    u8 pad0A[8];
} Face80225;

typedef struct { u16 vertex; u16 pad02[2]; } Index80225;
typedef struct { f32 x, y, z, d; } Plane80225;
typedef struct { u8 pad00[0xC]; s32 flags; } Clip80225;
typedef struct { u8 type; u8 pad01; u16 previous; u8 pad04[0xC]; } Material80225;

typedef struct {
    u8 pad00[0x14];
    Face80225 *faces;
    void *vertices;
    Plane80225 *planes;
    Index80225 *indices;
} Model80225;

typedef struct {
    u8 pad00[0x30];
    f32 x, y, z;
} View80225;

extern Material80225 *D_8002C1B0;
extern u16 D_800591F0, D_800591F2, D_800591F4;
extern u16 D_80059200[];
extern u16 D_80059400, D_80059402, D_80059404, D_8005941C;
extern View80225 *D_8005EA2C;
extern Clip80225 *D_800619D8;
extern Model80225 *D_80061A10;
s32 func_80224820(Model80225 *, u16, u16);

static inline void updateFace80225(Face80225 *face, s32 index)
{
    u16 prev = D_80059200[face->material];
    Material80225 *material;
    s32 nextCount;
    s32 materialIndex;

    face->previous = prev;
    if ((s16)prev == -1) {
        material = &D_8002C1B0[face->material];
        switch (material->type) {
        case 0:
            material->previous = D_80059400;
            nextCount = D_800591F0;
            materialIndex = face->material;
            D_800591F0 = nextCount + 13;
            D_80059400 = materialIndex;
            break;
        case 1:
            material->previous = D_80059402;
            nextCount = D_800591F2;
            materialIndex = face->material;
            D_800591F2 = nextCount + 7;
            D_80059402 = materialIndex;
            break;
        case 2:
            material->previous = D_80059404;
            nextCount = D_800591F4;
            materialIndex = face->material;
            D_800591F4 = nextCount + 13;
            D_80059404 = materialIndex;
            break;
        }
    }
    D_80059200[face->material] = index;
}

void func_80225E2C(Region80225 *region, u8 checkClip)
{
    Model80225 *model;
    View80225 *view;
    f32 x, y, z;
    s32 clipResult;
    s32 start;
    s32 remaining;
    s32 faceIndex;
    s32 total;
    Face80225 *face;
    Plane80225 *plane;
    Index80225 *entry;
    s32 count;
    s32 mask;

    D_800591F0 += region->countA;
    D_800591F2 += region->countB;
    D_800591F4 += region->countC;

    model = D_80061A10;
    view = D_8005EA2C;
    x = view->x;
    y = view->y;
    z = view->z;
    if (checkClip) {
        clipResult = func_80224820(model, region->vertexStart, region->vertexCount);
        if (clipResult == 0) {
            return;
        }
        if (clipResult == 1) {
            checkClip = 0;
        }
    }
    start = region->faceStart;
    face = &model->faces[start];
    total = 0;
    if (checkClip) {
        remaining = region->faceCount;
        faceIndex = start;
        if (remaining != 0) {
            do {
                if (!(face->flags & 4)) {
                    plane = &model->planes[face->plane];
                    if (!(plane->x*x + plane->y*y + plane->z*z + plane->d >= 0.0f)) {
                        mask = 0xFF;
                        entry = &model->indices[face->indexStart];
                        count = face->count;
                        if (count != 0) {
                            do {
                                mask &= D_800619D8[entry->vertex - region->vertexStart].flags;
                                entry++;
                            } while (--count != 0);
                        }
                        if (mask == 0) {
                            total += face->count;
                            updateFace80225(face, faceIndex);
                        }
                    }
                }
                faceIndex++;
                face++;
            } while (--remaining != 0);
        }
    } else {
        remaining = region->faceCount;
        faceIndex = start;
        if (remaining != 0) {
            do {
                if (!(face->flags & 4)) {
                    plane = &model->planes[face->plane];
                    if (!(plane->x*x + plane->y*y + plane->z*z + plane->d >= 0.0f)) {
                        total += face->count;
                        updateFace80225(face, faceIndex);
                    }
                }
                faceIndex++;
                face++;
            } while (--remaining != 0);
        }
    }
    D_8005941C += total;
}
