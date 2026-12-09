typedef struct {
    u8 count;
    u8 pad1[5];
    u16 first;
    u8 pad8[2];
    s16 cx, cy, cz;
    u16 radius;
} Grp316D4;

typedef struct { s16 x, y, z; } Vtx316D4;
typedef struct { u16 a, b, c; } Tri316D4;

typedef struct {
    u8 pad0[0x14];
    Grp316D4 *groups;
    Vtx316D4 *verts;
    u8 pad1C[4];
    Tri316D4 *tris;
    u8 pad24[0xC];
    u16 numGroups;
} Mdl316D4;

void func_802316D4(Mdl316D4 *m)
{
    s32 i;
    s32 j;
    Grp316D4 *g = m->groups;

    for (i = 0; i < m->numGroups; g++, i++) {
        s32 count = g->count;
        Tri316D4 *t = &m->tris[g->first];
        Vtx316D4 *verts = m->verts;
        Vtx316D4 *v = &verts[t[0].a];
        f32 minX, minY, minZ, maxX, maxY, maxZ;
        f32 cx, cy, cz, best, r, halfC, threshC;
        u32 tmp;

        halfC = *(f32 *)0x202288;
        threshC = *(f32 *)0x20228C;
        minX = maxX = v->x;
        minY = maxY = v->y;
        minZ = maxZ = v->z;
        for (j = 1; j < count; j++) {
            v = &verts[t[j].a];
            if (v->x < minX) minX = v->x;
            if (v->x > maxX) maxX = v->x;
            if (v->y < minY) minY = v->y;
            if (v->y > maxY) maxY = v->y;
            if (v->z < minZ) minZ = v->z;
            if (v->z > maxZ) maxZ = v->z;
        }
        cx = minX + (maxX - minX) * halfC;
        cy = minY + (maxY - minY) * halfC;
        cz = minZ + (maxZ - minZ) * halfC;
        best = 0.0f;
        for (j = 0; j < count; j++) {
            f32 dx, dy, dz, d;
            v = &verts[t[j].a];
            dx = v->x - cx;
            dy = v->y - cy;
            dz = v->z - cz;
            d = dx * dx + dy * dy + dz * dz;
            if (best < d) best = d;
        }
        do { r = __builtin_fabsf(best); } while (0);
        g->cx = cx;
        g->cy = cy;
        g->cz = cz;
        if (!(threshC <= r)) {
            tmp = (s32)r;
        } else {
            tmp = 0x80000000;
            tmp |= ((s32)(r - threshC));
        }
        g->radius = tmp;
    }
}
