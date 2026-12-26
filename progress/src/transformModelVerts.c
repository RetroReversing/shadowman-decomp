typedef struct { f32 x, y, z; s32 flags; } XVtx;
typedef struct { s16 x, y, z; } SVtx;
typedef struct { u8 pad0[0x3C]; f32 m[3][3]; f32 t[3]; u8 pad6C[0x60]; f32 sx; u8 padD0[4]; f32 sy; u8 padD8[8]; f32 ox; f32 oy; u8 padE8[0x1C]; f32 aspect; } XView;
typedef struct { u8 pad0[0x18]; SVtx *verts; } XModel;
extern XView *stepHeightState;
extern SVtx *screenVerts;
extern XVtx *regionClipFlags;

/* Transforms a run of model vertices into view space, optionally projecting them to screen coordinates; returns 0 when fully clipped, 1 when fully inside, 2 when partly clipped. */
s32 transformModelVerts(XModel *model, u16 first, u16 count, u8 project)
{
    XVtx *out = regionClipFlags;
    XView *view = stepHeightState;
    SVtx *v = &model->verts[first];
    f32 aspect = view->aspect;
    f32 (*m)[3] = view->m;
    f32 m00 = m[0][0], m01 = m[0][1], m02 = m[0][2], tx = m[3][0];
    f32 m10 = m[1][0], m11 = m[1][1], m12 = m[1][2], ty = m[3][1];
    f32 m20 = m[2][0], m21 = m[2][1], m22 = m[2][2], tz = m[3][2];
    s16 orF = 0;
    s32 i, clip;
    f32 vx, vy, vz, x, y, z;

    if (project) {
        s16 andF = 0xFF;
        SVtx *scr = screenVerts;
        f32 sx = view->sx;
        f32 sy = view->sy;
        f32 ox = view->ox;
        f32 oy = view->oy;

        for (i = 0; i < count; i++, v++, out++, scr++) {
            vx = v->x;
            vy = v->y;
            vz = v->z;
            z = vx * m20 + vy * m21 + vz * m22 + tz;
            x = vx * m00 + vy * m01 + vz * m02 + tx;
            clip = 0;
            if (z < x) clip = 1;
            if (x < -z) clip |= 2;
            y = vx * m10 + vy * m11 + vz * m12 + ty;
            if (z < y) clip |= 8;
            if (y < -z) clip |= 4;
            andF &= clip;
            orF |= clip;
            y *= aspect;
            out->x = x;
            out->y = y;
            out->z = z;
            out->flags = clip;
            if (z < 1.0f) z = 0.0f;
            else z = 1.0f / z;
            scr->x = x * sx * z + ox;
            scr->y = y * sy * z + oy;
            scr->z = z;
        }
        if (andF) return 0;
        if (!orF) return 1;
        return 2;
    }
    for (i = 0; i < count; i++, v++, out++) {
        vx = v->x;
        vy = v->y;
        vz = v->z;
        x = vx * m00 + vy * m01 + vz * m02 + tx;
        y = vx * m10 + vy * m11 + vz * m12 + ty;
        z = vx * m20 + vy * m21 + vz * m22 + tz;
        y *= aspect;
        out->x = x;
        out->y = y;
        out->z = z;
        out->flags = 0;
    }
    return 1;
}
