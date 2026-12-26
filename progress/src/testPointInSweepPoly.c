typedef struct { f32 x, y, z, d; } NormBA800;
typedef struct { u16 v; u16 pad[2]; } IdxBA800;
typedef struct { u8 pad0[0x18]; s16 *verts; NormBA800 *norms; IdxBA800 *idx; } MeshBA800;
typedef struct { u8 count; u8 pad1[5]; u16 first; u16 normal; } PolyBA800;
extern MeshBA800 *gSweepMesh;

/* Tests a projected point against every edge of a sweep polygon. The dominant axis of the polygon normal picks the 2D plane; returns 0 as soon as the point is outside one edge, otherwise 1. */
s32 testPointInSweepPoly(f32 pointU, f32 pointV, f32 pointW, PolyBA800 *poly) {
    s16 *uCoords;
    s16 *vCoords;
    s32 flipWinding;
    s32 dropAxis;
    s16 *meshVerts;
    NormBA800 *normal;
    f32 absNx;
    f32 absNy;
    f32 absNz;
    s32 edgesLeft;
    IdxBA800 *curIdx;
    IdxBA800 *prevIdx;
    f32 edgeDu;
    f32 edgeDv;
    f32 prevU;
    f32 prevV;
    f32 queryU;
f32 __repair_phase_queryU;
    f32 queryV;
    f32 querySum;
    s32 vertOffset;
    s32 a_b1;

    uCoords = 0;
    vCoords = uCoords;
    flipWinding = 0;
    meshVerts = gSweepMesh->verts;
    normal = &gSweepMesh->norms[poly->normal];
    edgesLeft = poly->count;
    absNx = __builtin_fabsf(normal->x);
    absNy = __builtin_fabsf(normal->y);
    absNz = __builtin_fabsf(normal->z);
    if (absNy <= absNx) {
        if (absNz < absNx) {
            dropAxis = 0;
            if (0.0f < normal->x) flipWinding = 1;
        } else {
            dropAxis = 2;
            if (0.0f < normal->z) flipWinding = 1;
        }
    } else {
        if (absNz < absNy) {
            dropAxis = 1;
            if (normal->y < 0.0f) flipWinding = 1;
        } else {
            dropAxis = 2;
            if (0.0f < normal->z) flipWinding = 1;
        }
    }
    switch (dropAxis) {
    case 0:
        pointU = pointV;
        pointV = pointW;
        uCoords = meshVerts + 1;
        vCoords = meshVerts + 2;
        break;
    case 1:
        pointV = pointW;
        uCoords = meshVerts;
        vCoords = meshVerts + 2;
        break;
    case 2:
        uCoords = meshVerts;
        vCoords = meshVerts + 1;
        break;
    }
    if (!flipWinding) {
        edgesLeft--;
        curIdx = &gSweepMesh->idx[poly->first];
        prevIdx = curIdx + (poly->count - 1);
        for (; edgesLeft != -1; edgesLeft--) {
{ f32 qu, qv, qs;            vertOffset = prevIdx->v * 3;
            prevV = vCoords[vertOffset];
            edgeDv = prevV - (f32)vCoords[(curIdx->v * 3)];
            prevU = uCoords[vertOffset];
            qu = pointU * edgeDv;
            edgeDu = (f32)uCoords[(curIdx->v * 3)] - prevU;
            qv = pointV * edgeDu;
            qs = qu + qv;
            if ((prevU * edgeDv + prevV * edgeDu) < qs) {
                return 0;
            }
}            prevIdx = curIdx;
            curIdx++; 
        }
    } else {
        edgesLeft--;
        prevIdx = &gSweepMesh->idx[poly->first];
        curIdx = prevIdx + (poly->count - 1);
        for (; edgesLeft != -1; edgesLeft--) {
            a_b1 = prevIdx->v * 3;
            prevV = vCoords[a_b1];
            edgeDv = prevV - (f32)vCoords[(curIdx->v * 3)];
            prevU = uCoords[a_b1];
            __repair_phase_queryU = pointU * edgeDv;
            edgeDu = (f32)uCoords[(curIdx->v * 3)] - prevU;
            queryV = pointV * edgeDu;
            querySum = __repair_phase_queryU + queryV;
            if ((prevU * edgeDv + prevV * edgeDu) < querySum) {
                return 0;
            }
            prevIdx = curIdx;
            curIdx--;
        }
    }
    return 1;
}
