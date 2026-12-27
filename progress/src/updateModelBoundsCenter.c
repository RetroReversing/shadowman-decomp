void transformDirByMatrix(f32, f32, f32, f32 *, void *);
typedef struct {
    u8 pad[0x24];
    f32 x, y, z;
    u8 pad2[0x10];
} Vert;

typedef struct {
    u8 pad0[0x3E];
    s16 vertCount;
    Vert *verts;
} Mesh;

typedef struct {
    u8 pad0[0xC];
    s16 center[3];
} ModelHeader;

typedef struct {
    u8 pad0[0x24];
    f32 pos[3];
    u8 pad30[4];
    f32 mtx[12];
    ModelHeader *model;
} ObjectInstance;

/* Finds the bounding box of a mesh's vertices, then stores its center, transformed into object space, in the object's model header. */
void updateModelBoundsCenter(Mesh *mesh, ObjectInstance *obj) {
    f32 center[3];
    f32 minX, maxX, minY, maxY, minZ, maxZ;
    f32 coord, half;
    s32 i, count;
    Vert *v;
    s16 *out;

    if (mesh != NULL) {
        i = 1;
        v = mesh->verts;
        out = obj->model->center;
        count = mesh->vertCount - 1;
        minX = maxX = v->x;
        minY = maxY = v->y;
        minZ = maxZ = v->z;
        for (; i < count; i++) {
            v++;
            coord = v->x;
            if (coord < minX) minX = coord;
            if (maxX < coord) maxX = coord;
            coord = v->y;
            if (coord < minY) minY = coord;
            if (maxY < coord) maxY = coord;
            coord = v->z;
            if (coord < minZ) minZ = coord;
            if (maxZ < coord) maxZ = coord;
        }
        half = 0.5f;
        transformDirByMatrix((minX + (maxX - minX) * half) - obj->pos[0],
                      (minY + (maxY - minY) * half) - obj->pos[1],
                      (minZ + (maxZ - minZ) * half) - obj->pos[2],
                      center, obj->mtx);
        out[0] = center[0];
        out[1] = center[1];
        out[2] = center[2];
    }
}
