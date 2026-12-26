typedef struct { s16 x, y, z; } FragVertex;
typedef struct { u16 vertex; u8 pad[4]; } FragIndex;
typedef struct { u8 count; u8 pad0[5]; u16 index; u8 pad1[10]; } FragFace;
typedef struct { u8 pad0[0x14]; FragFace *faces; FragVertex *vertices; u8 pad1[4]; FragIndex *indices; u8 pad2[0xC]; u16 count; } FragMesh;
typedef struct { u8 pad[0x64]; FragMesh *mesh; } FragModel;
typedef struct { u8 pad[8]; FragModel *model; } FragObject;
typedef struct { f32 x, y, z; } FragVec;
typedef struct { f32 m[3][3]; u8 pad[12]; } FragRotation;
extern s32 gFragDecaySteps;
extern s32 gFragTimer, gUpdateFlags;
extern s32 gFragTimeSteps[];
extern f32 gFragVelocityScale;
extern FragVec gFragVelocities[];
extern FragRotation gFragRotations[];
void updateAndDrawActor(void *);
void func_8025BF10(void *);

/* Per-frame update of shattered mesh fragments: pushes each face's vertices along its
   velocity, spins each face about its centroid, decays the velocity, and ends the
   effect when the timer runs out. */
void updateShatterFragments(FragObject *obj) {
    FragVec center, rotated, offset;
    FragModel *model;
    FragFace *face;
    FragVertex *verts;
    FragIndex *faceIndices;
    FragRotation *rotation;
    s32 faceNum, vertIdx, decayStep;

    if (gUpdateFlags & 2) {
        model = obj->model;
        face = model->mesh->faces;
        verts = model->mesh->vertices;
        for (faceNum = 0; faceNum < model->mesh->count; faceNum++, face++) {
            faceIndices = &model->mesh->indices[face->index];
            for (vertIdx = 0; vertIdx < face->count; vertIdx++) {
                if (faceNum < 128) {
                    verts[faceIndices[vertIdx].vertex].x += gFragVelocities[faceNum].x * gFragVelocityScale;
                    verts[faceIndices[vertIdx].vertex].y += gFragVelocities[faceNum].y * gFragVelocityScale;
                    verts[faceIndices[vertIdx].vertex].z += gFragVelocities[faceNum].z * gFragVelocityScale;
                }
            }
            if (faceNum < 128) {
                center.x = center.y = center.z = 0.0f;
                for (vertIdx = 0; vertIdx < face->count; vertIdx++) {
                    center.x += verts[faceIndices[vertIdx].vertex].x;
                    center.y += verts[faceIndices[vertIdx].vertex].y;
                    center.z += verts[faceIndices[vertIdx].vertex].z;
                }
                if (face->count) {
                    center.x /= face->count;
                    center.y /= face->count;
                    center.z /= face->count;
                }
                for (vertIdx = 0; vertIdx < face->count; vertIdx++) {
                    rotation = &gFragRotations[faceNum];
                    offset.x = verts[faceIndices[vertIdx].vertex].x - center.x;
                    offset.y = verts[faceIndices[vertIdx].vertex].y - center.y;
                    offset.z = verts[faceIndices[vertIdx].vertex].z - center.z;
                    rotated.x = offset.x * rotation->m[0][0] + offset.y * rotation->m[0][1] + offset.z * rotation->m[0][2];
                    rotated.y = offset.x * rotation->m[1][0] + offset.y * rotation->m[1][1] + offset.z * rotation->m[1][2];
                    rotated.z = offset.x * rotation->m[2][0] + offset.y * rotation->m[2][1] + offset.z * rotation->m[2][2];
                    verts[faceIndices[vertIdx].vertex].x = rotated.x + center.x;
                    verts[faceIndices[vertIdx].vertex].y = rotated.y + center.y;
                    verts[faceIndices[vertIdx].vertex].z = rotated.z + center.z;
                }
                for (decayStep = 0; decayStep < gFragDecaySteps; decayStep++) {
                    gFragVelocities[faceNum].x *= 0.95f;
                    gFragVelocities[faceNum].z *= 0.95f;
                    gFragVelocities[faceNum].y -= 0.5f;
                }
            }
        }
        updateAndDrawActor(obj);
        gFragTimer -= gFragTimeSteps[1];
        if (gFragTimer <= 0) {
            gFragTimer = 0;
            func_8025BF10(obj);
        }
    }
}
