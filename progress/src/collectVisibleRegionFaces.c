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

extern Material80225 *gGlowEffectHandle;
extern u16 D_800591F0, D_800591F2, D_800591F4;
extern u16 gStepHeightTable[];
extern u16 D_80059400, D_80059402, D_80059404;
extern u16 drawFaceTotal;
extern View80225 *stepHeightState;
extern Clip80225 *gVertClipFlags;
extern Model80225 *gSweepMesh;
s32 classifyModelClip(Model80225 *, u16, u16);

/* Adds a face to the draw list for its material, the first time that material is seen. */
static inline void updateFace80225(Face80225 *face, s32 index)
{
    face->previous = gStepHeightTable[face->material];
    if ((s16)face->previous == -1) {
        switch (gGlowEffectHandle[face->material].type) {
        case 0:
            gGlowEffectHandle[face->material].previous = D_80059400;
            D_80059400 = face->material; D_800591F0 += 13;
            break;
        case 1:
            gGlowEffectHandle[face->material].previous = D_80059402;
            D_80059402 = face->material; D_800591F2 += 7;
            break;
        case 2:
            gGlowEffectHandle[face->material].previous = D_80059404;
            D_80059404 = face->material; D_800591F4 += 13;
            break;
        }
    }
    gStepHeightTable[face->material] = index;
}

/* Walks the faces of one region of gSweepMesh and adds the ones facing the view point to
 * the draw lists. With checkClip set, faces are also tested against the clip flags. */
void collectVisibleRegionFaces(Region80225 *region, u8 checkClip)
{
    Model80225 *model;
    View80225 *viewPos;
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

    model = gSweepMesh;
    viewPos = stepHeightState;
    x = viewPos->x;
    y = viewPos->y;
    z = viewPos->z;
    if (checkClip) {
        clipResult = classifyModelClip(model, region->vertexStart, region->vertexCount);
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
                        for (count = face->count; count != 0; count--, entry++) {
                            mask &= gVertClipFlags[entry->vertex - region->vertexStart].flags;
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
    drawFaceTotal += total;
}
