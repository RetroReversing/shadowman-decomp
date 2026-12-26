typedef struct { f32 x, y, z; } Vec;
typedef struct { s16 x, y, z; } SVec;
typedef struct { Vec pos; f32 range, outer, inner, intensity; f32 m[3][3]; } Spot;
typedef struct { u16 v, st, c; } Corner;
typedef struct { u8 pad0[3]; u8 lit; u8 r, g, b, a; } Shade;
typedef struct { u16 pad0[3]; u16 firstCorner; u16 pad8[5]; } Group;
typedef struct {
    u8 pad00[0x14];
    Group *groups;
    SVec *verts;
    u8 pad1C[4];
    Corner *corners;
    u8 pad24[0xE];
    u16 numVerts;
} Model;
typedef struct {
    u16 group, pad2;
    u16 firstVert, numVerts, numCorners;
    u8 padA[0xE];
    SVec center;
    u16 radius;
    u8 pad20[8];
} Room;
typedef struct { u8 pad0[8]; Room *rooms; u8 padC[0x14]; s16 numRooms; } Level;
typedef struct { Shade *shade; s32 color; } SavedShade;
u8 *func_8021E320(s32);
void func_8021E3BC(void *);
s32 modelSlotRequest(s32, s32, s32);
extern Level *D_8005E9F0;
extern Shade *D_8005E9F8;
extern s32 D_8005EA14;
extern Vec D_8005EA30;
extern Model *sweepMesh;
extern SavedShade D_80061A20[];
extern u32 D_80069720;
extern s8 D_800755D9;

void func_80237F4C(Spot *spot)
{
    Vec dir, pos, d;
    Room *room;
    u8 *buf;
    f32 t, r, dot, slope, scale, inner, inv;
    s32 count;

    if (!modelSlotRequest(D_8005EA14, D_800755D9, 0)) return;
    buf = func_8021E320(sweepMesh->numVerts);
    if (buf == NULL) return;
    room = D_8005E9F0->rooms;
    slope = (spot->outer - spot->inner) / spot->range;
    r = spot->range;
    scale = spot->intensity * 255.0f;
    inv = 1.0f / r;
    inner = spot->inner;
    dir.x = spot->m[0][2];
    dir.y = spot->m[1][2];
    dir.z = spot->m[2][2];
    pos.x = spot->pos.x - D_8005EA30.x;
    pos.y = spot->pos.y - D_8005EA30.y;
    pos.z = spot->pos.z - D_8005EA30.z;
    count = D_8005E9F0->numRooms;
    while (count--) {
        Group *g = &sweepMesh->groups[room->group];
        Corner *c = &sweepMesh->corners[g->firstCorner];
        SVec *v = &sweepMesh->verts[room->firstVert];
        f32 rad, sum;
        d.x = room->center.x - pos.x;
        d.y = room->center.y - pos.y;
        d.z = room->center.z - pos.z;
        dot = dir.x * d.x + dir.y * d.y + dir.z * d.z;
        rad = room->radius;
        sum = rad + r;
        sum *= sum;
        t = d.x * d.x + d.y * d.y + d.z * d.z;
        if (t > sum) goto next;
        if (dot < 0.0f) {
            t = dot * dot;
            sum = rad * rad;
            if (t > sum) goto next;
        }
        {
            u8 *out = buf + room->firstVert;
            s32 n = room->numVerts;
            s32 hits = 0;
            while (--n != -1) {
                s32 a;
                d.x = v->x - pos.x;
                d.y = v->y - pos.y;
                d.z = v->z - pos.z;
                dot = dir.x * d.x + dir.y * d.y + dir.z * d.z;
                a = 0;
                if (dot > 0.0f && dot < r) {
                    f32 dist, w, k;
                    dist = d.x * d.x + d.y * d.y + d.z * d.z - dot * dot;
                    if (dist < 0.0f) dist = 0.0f;
                    w = inner + dot * slope;
                    if (dist < w * w) {
                        k = 1.0f - sqrtf(dist) / w;
                        k *= k;
                        k *= 1.0f - dot * inv;
                        k *= scale;
                        a = k;
                        if (a) hits++;
                    }
                }
                *out++ = a;
                v++;
            }
            if (hits) {
                s32 k = room->numCorners;
                while (k--) {
                    s32 a = buf[c->v];
                    if (a) {
                        Shade *s = &D_8005E9F8[c->c];
                        s32 t;
                        if (D_80069720 >= 4000) return;
                        if (!s->lit) {
                            D_80061A20[D_80069720].shade = s;
                            D_80061A20[D_80069720].color = *(s32 *)&s->r;
                            D_80069720++;
                            s->lit = 1;
                        }
                        t = s->r + a;
                        if (t > 255) t = 255;
                        s->r = t;
                        t = s->g + a;
                        if (t > 255) t = 255;
                        s->g = t;
                        t = s->b + a;
                        if (t > 255) t = 255;
                        s->b = t;
                    }
                    c++;
                }
            }
        }
    next:
        room++;
    }
    func_8021E3BC(buf);
}
