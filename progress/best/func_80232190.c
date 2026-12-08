typedef struct { f32 x, y, z, r; } Sphere80232190;
typedef struct { f32 a, b, c, d; } Plane80232190;
typedef struct {
    u16 unk0[4];
    u16 plane;
    s16 x, y, z;
    u16 r;
} Face80232190;
typedef struct {
    char pad0[0x14];
    Face80232190 *faces;
    char pad18[4];
    Plane80232190 *planes;
    char pad20[0x10];
    u16 count;
} Mesh80232190;
extern f32 fabsf(f32);
extern void *D_80061A10;

s32 func_80232190(Sphere80232190 *s, Mesh80232190 *mesh)
{
    f32 rr;
    Plane80232190 *planes;
    Face80232190 *face;
    f32 x, y, z;
    s32 i;

    D_80061A10 = mesh;
    rr = s->r * s->r * *(f32 *)0x2022D4;
    planes = mesh->planes;
    face = mesh->faces;
    x = s->x;
    y = s->y;
    z = s->z;
    for (i = 0; i < mesh->count; i++, face++) {
        Plane80232190 *p = &planes[face->plane];

        if (fabsf(p->a * x + p->b * y + p->c * z + p->d) < s->r) {
            if ((f32)face->r * (f32)face->r + rr >
                (x - face->x) * (x - face->x) + (y - face->y) * (y - face->y) + (z - face->z) * (z - face->z)) {
                return 1;
            }
        }
    }
    return 0;
}
