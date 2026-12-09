typedef struct { s16 x, y, z; } FragVertex;
typedef struct { u16 vertex; u8 pad[4]; } FragIndex;
typedef struct { u8 count; u8 pad0[5]; u16 index; u8 pad1[10]; } FragFace;
typedef struct { u8 pad0[0x14]; FragFace *faces; FragVertex *vertices; u8 pad1[4]; FragIndex *indices; u8 pad2[0xC]; u16 count; } FragMesh;
typedef struct { u8 pad[0x64]; FragMesh *mesh; } FragModel;
typedef struct { u8 pad[8]; FragModel *model; } FragObject;
typedef struct { f32 x, y, z; } FragVec;
typedef struct { f32 m[3][3]; u8 pad[12]; } FragRotation;
extern s32 D_8002DC48, D_80052770[], D_80074BF4, D_80052774;
extern f32 D_80074BC0;
extern FragVec D_80072D18[];
extern FragRotation D_80073390[];
extern f32 D_202C7C, D_202C80;
void func_8025B6C0(void *);
void func_8025BF10(void *);

void func_80247A20(FragObject *obj) {
    s32 once_0, once_1, once_2, once_3;
    volatile FragVec center, rotated, offset;
    FragModel *model;
    FragMesh *mesh;
    FragFace *face;
    FragVertex *verts;
    FragVec *velocity;
    s32 rotationOffset;
    s32 i;

    if (D_80074BF4 & 2) {
        model = obj->model;
        mesh = model->mesh;
        face = mesh->faces;
        verts = mesh->vertices;
        i = 0;
        if (mesh->count) {
            f32 scale = D_80074BC0;
            velocity = D_80072D18;
            do {
rotationOffset = i;
            loop_0: {
                FragIndex *start = &mesh->indices[face->index];
                volatile FragIndex *idx;
                s32 j;
                j = 0;
                if (face->count) {
                    FragVec *velf = velocity;
                    idx = start;
                    do {
                      if (i < 128) {
                        FragVertex *v;
                        FragVertex * v2;
                        FragVertex * v22;
                        v = (void *) ((idx->vertex) * (s32) sizeof(verts[0]) + (s32) verts);
                        v->x = (s16)(v->x + velf->x * scale);
                        v2 = (void *) ((idx->vertex) * (s32) sizeof(verts[0]) + (s32) verts);
                        v2->y = (s16)(v2->y + velf->y * scale);
                        v22 = (void *) ((idx->vertex) * (s32) sizeof(verts[0]) + (s32) verts);
                        v22->z = (s16)(v22->z + velf->z * scale);
                      }
                      idx++;
                      j++;
                    } while (j < face->count);
                }
join_0:
                if (i < 128) {
                    f32 zero = 0.0f;
                    center.z = zero;
                    center.y = zero;
                    center.x = zero;
                    j = 0;
                    if (face->count) {
                      idx = start;
                      do {
                        center.x += verts[idx->vertex].x;
                        center.y += verts[idx->vertex].y;
                        center.z += verts[idx->vertex].z;
                        idx++;
                        j++;
                      } while (j < face->count);
                    }
join_1:
                    if (face->count) {
                        center.x /= face->count;
                        center.y /= face->count;
                        center.z /= face->count;
                    }
join_2:
                    j = 0;
                    if (face->count) {
                      FragRotation *rotation = (FragRotation *)((u8 *)D_80073390 + rotationOffset);
                      idx = start;
                      do {
                        f32 x, y, z, rx;
                        offset.x = x = verts[idx->vertex].x - center.x;
                        offset.y = y = verts[idx->vertex].y - center.y;
                        offset.z = z = verts[idx->vertex].z - center.z;
                        rotated.x = rx = x * rotation->m[0][0] + y * rotation->m[0][1] + z * rotation->m[0][2];
                        rotated.y = x * rotation->m[1][0] + y * rotation->m[1][1] + z * rotation->m[1][2];
                        rotated.z = x * rotation->m[2][0] + y * rotation->m[2][1] + z * rotation->m[2][2];
                        verts[idx->vertex].x = (s16)(rx + center.x);
                        verts[idx->vertex].y = (s16)(rotated.y + center.y);
                        verts[idx->vertex].z = (s16)(rotated.z + center.z);
                        idx++;
                        j++;
                      } while (j < face->count);
                    }
join_3:
                    {
                        s32 steps = D_80052774;
                        j = 0;
                        if (steps > 0) {
                            FragVec *velf = velocity;
                            f32 drag = *(const f32 *)0x202C7C;
                            f32 gravity = *(const f32 *)0x202C80;
                            do {
                                f32 x = velf->x * drag;
                                f32 z = velf->z * drag;
                                f32 y = velf->y - gravity;
                                j++;
                                velf->y = y;
                                velf->x = x;
                                velf->z = z;
                            } while (j < steps);
                        }
                    }
                do { once_1 = 0; } while (0); if (once_1) goto join_1;
                do { once_2 = 0; } while (0); if (once_2) goto join_2;
                do { once_3 = 0; } while (0); if (once_3) goto join_3;
                }
                velocity++;
                rotationOffset += sizeof(FragRotation);
                i++;
                face++;
                mesh = model->mesh;
            loop_goto_1:
            {
 once_0 = 0;
            }
            if (0)
            {
                goto loop_goto_1;
            }
 if (once_0) goto join_0;
            } if (i < mesh->count) { goto loop_0; }
} while (0);
        }
        func_8025B6C0(obj);
        D_8002DC48 -= D_80052770[1];
        if (D_8002DC48 <= 0) {
            D_8002DC48 = 0;
            func_8025BF10(obj);
        }
    }
}
