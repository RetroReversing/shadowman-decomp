typedef struct { f32 x, y, z; } V880C;
typedef struct { s16 x, y, z; } P880C;
typedef struct { u16 v, a, b; } F880C;
typedef struct { f32 x, y, z, w; } B880C;
typedef struct {
    u8 pad0[0x18];
    P880C *verts;
    B880C *boxes;
    F880C *faces;
} M880C;
typedef struct { u8 count; u8 pad1[5]; u16 first; u16 box; } O880C;
extern M880C *sweepMesh;
extern M880C *D_8006A59C;

f32 func_802C880C(O880C *obj) {
    f32 bx = 0.0f;
    f32 max = 0.0f;
    f32 bz = 0.0f;
    M880C *m;
    V880C a, b;
    f32 dx, dz, d, x, z;
    s32 i;

    if (obj == NULL) {
        return 0.0f;
    }
    m = D_8006A59C;
    x = m->boxes[obj->box].x;
    z = m->boxes[obj->box].z;
    if (x == 0.0f && z == 0.0f) {
        sweepMesh = m;
        for (i = 0; i < obj->count - 1; i++) {
            s32 ia = m->faces[obj->first + i].v;
            s32 ib;
            a.x = m->verts[ia].x;
            a.y = m->verts[ia].y;
            a.z = m->verts[ia].z;
            ib = m->faces[obj->first + i + 1].v;
            b.x = m->verts[ib].x;
            b.y = m->verts[ib].y;
            b.z = m->verts[ib].z;
            dx = b.x - a.x;
            dz = b.z - a.z;
            d = dx * dx + dz * dz;
            if (max < d) {
                max = d;
                bx = dx;
                bz = dz;
            }
        }
        if (max != 0.0f) {
            f32 length = __builtin_sqrtf(max);
            bz = bz / length;
            bx = bx / length;
            return ((f32 (*)(f32, f32))sqrtf)(bx, bz) * *(f32 *)0x218578 + *(f32 *)0x21857C;
        }
    }
    return ((f32 (*)(f32, f32))sqrtf)(x, z) * *(f32 *)0x218580;
}

