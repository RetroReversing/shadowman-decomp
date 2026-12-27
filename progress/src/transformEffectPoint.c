typedef struct { f32 x, y, z; } Vec3;
typedef struct { f32 m[3][3]; f32 t[3]; f32 pad[4]; } EffectMtx;
typedef struct { u8 pad[0x40]; EffectMtx *mtx; } EffectMatrixTable;

extern Vec3 D_80036B84;
extern Vec3 D_80036B90;
extern s32 anchorMatrixIndexA;
extern s32 anchorMatrixIndexB;
extern EffectMatrixTable animSlotIndices;

/* Multiplies a point by effect matrix idx (rotation then translation) and writes the result to out. */
static inline void transformByEffectMatrix(EffectMatrixTable *table, s32 idx, Vec3 *v, Vec3 *out) {
    EffectMtx *m = (EffectMtx *)(idx * sizeof(EffectMtx) + (u32)table->mtx);
    f32 x = v->x;
    f32 y = v->y;
    f32 z = v->z;

    out->x = x * m->m[0][0] + y * m->m[0][1] + z * m->m[0][2];
    out->y = x * m->m[1][0] + y * m->m[1][1] + z * m->m[1][2];
    out->z = x * m->m[2][0] + y * m->m[2][1] + z * m->m[2][2];
    out->x += table->mtx[idx].t[0];
    out->y += table->mtx[idx].t[1];
    out->z += table->mtx[idx].t[2];
}

/* Transforms one of the two effect points (pointIndex 1 selects D_80036B90, otherwise D_80036B84) by its current effect matrix and writes the world-space result to out. */
void transformEffectPoint(s32 pointIndex, Vec3 *out) {
    Vec3 *v;
    s32 idx;

    if (pointIndex == 1) {
        v = &D_80036B90;
        idx = anchorMatrixIndexB;
    } else {
        v = &D_80036B84;
        idx = anchorMatrixIndexA;
    }
    transformByEffectMatrix(&animSlotIndices, idx, v, out);
}
