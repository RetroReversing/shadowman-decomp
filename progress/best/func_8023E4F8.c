typedef struct { f32 x, y, z; s32 flags; } XVtx;
typedef struct { s16 x, y, z; } SVtx;
typedef struct { f32 m[3][3]; f32 t[3]; } XMtx;
typedef struct { u8 pad0[0xCC]; f32 sx; u8 padD0[4]; f32 sy; u8 padD8[8]; f32 ox; f32 oy; u8 padE8[0x1C]; f32 aspect; } XView;
typedef struct { u8 pad0[0x18]; SVtx *verts; } XModel;
extern XView *D_8005EA2C;
extern SVtx *D_800619D4;
extern XVtx *D_800619D8;
extern XModel *D_80061A10;
extern const f32 D_0020262C;

s16 func_8023E4F8(s32 arg0, XMtx *m, s32 count, u16 *arg3) {
    XView *p8005EA2C;
    s16 andF = 0xFF;
    u16 orF = 0;
    s32 i;
    XVtx *out = &D_800619D8[arg0];
    SVtx *v = &D_80061A10->verts[arg0];
    SVtx *scr = &D_800619D4[arg0];

    i = 0;
    if (i < count) {
        f32 k = (f32)*(s32 *)0x20262C;
        do {
            f32 vx = v->x;
            f32 vy = v->y;
            f32 vz = v->z;
            f32 z;
            f32 s;
            s32 f;

            out->x = vx * m->m[0][0] + vy * m->m[0][1] + vz * m->m[0][2] + m->t[0];
            out->y = vx * m->m[1][0] + vy * m->m[1][1] + vz * m->m[1][2] + m->t[1];
            z = vx * m->m[2][0] + vy * m->m[2][1] + vz * m->m[2][2] + m->t[2];
            out->z = z;
            f = 0;
            if (z < out->x) f = 1;
            if (z < out->y) f |= 8;
            if (out->x < -z) f |= 2;
            if (out->y < -z) f |= 4;
            out->flags = f;
            andF &= out->flags;
            orF |= out->flags;
            p8005EA2C = D_8005EA2C;
            out->y *= p8005EA2C->aspect;
            s = 0.0f;
            if (!(out->z < k)) s = k / out->z;
            p8005EA2C = D_8005EA2C;
            scr->x = out->x * p8005EA2C->sx * s + p8005EA2C->ox;
            p8005EA2C = D_8005EA2C;
            scr->y = out->y * p8005EA2C->sy * s + p8005EA2C->oy;
            scr->z = s;
            scr++;
            out++;
            v++;
        } while (++i < count);
    }
    *arg3 |= orF;
    return andF;
}
