typedef struct { s16 x, y, z; } Vert_80241120;
typedef struct { u16 a, b, c; } Idx_80241120;
typedef struct { f32 x, y, z, w; } Plane_80241120;
typedef struct { u8 pad0[0x18]; Vert_80241120 *verts; Plane_80241120 *planes; Idx_80241120 *indices; } Data_80241120;
typedef struct { u8 count; u8 pad1[5]; u16 first; u16 plane; } Face_80241120;
extern Data_80241120 *gSweepMesh;

/* Returns 0 if the point lies outside any edge of the mesh face's polygon by more than the radius, so the sphere misses the face; 1 otherwise. */ s32 sphereOverlapsTriangle(Face_80241120 *face, f32 *point, f32 radius) {
    Idx_80241120 *edge = &gSweepMesh->indices[face->first];
    s32 remaining = face->count;
    Idx_80241120 *prevEdge = &edge[remaining - 1];
    Vert_80241120 *verts = gSweepMesh->verts;
    Plane_80241120 *plane = (Plane_80241120 *)(face->plane * 16 + (s32)gSweepMesh->planes);
    f32 nx = plane->x;
    f32 ny = plane->y;
    f32 nz = plane->z;
    f32 radius2 = radius * radius;

    for (remaining--; remaining != -1; remaining--) {
        Vert_80241120 *v0 = &verts[prevEdge->a];
        Vert_80241120 *v1 = &verts[edge->a];
        f32 ex = v1->x - v0->x;
        f32 ey = v1->y - v0->y;
        f32 ez = v1->z - v0->z;
        f32 px = point[0] - v0->x;
        f32 py = point[1] - v0->y;
        f32 pz = point[2] - v0->z;
        f32 cx = ey * nz - ez * ny;
        f32 cy = ez * nx - ex * nz;
        f32 cz = ex * ny - ey * nx;
        f32 side = px * cx + py * cy + pz * cz;

        if (side > 0.0f) {
            if (radius2 * (cx * cx + cy * cy + cz * cz) < side * side) {
                return 0;
            }
        }
        prevEdge = edge;
        edge++;
    }
    return 1;
}
