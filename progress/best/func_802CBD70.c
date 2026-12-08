typedef struct { f32 x, y, z, w; } Vt;
typedef struct { u8 pad0[0x1C]; Vt *verts; } Mdl;
typedef struct { u8 pad0[0x34]; f32 m[3][3]; u8 pad58[0x30]; s32 unk88; } Obj;
typedef struct { u8 pad0[8]; u16 idx; } Pt;
typedef struct { Mdl *mdl; Obj *obj; Pt *pt; } Ent;
struct S_D_80044EB0 { u8 pad0[0x16]; s16 unk16; u8 pad18[4]; Ent ent[5]; };
typedef struct { f32 x, y, z; } Vec3;
extern S_D_80044EB0 D_80044EB0;
extern Mdl *D_80061A10;
extern s16 D_80075546;
void func_802CBBA8(void);

static inline void applyMat(Vec3 *out, Vt *in, f32 (*m)[3]) {
    f32 x = in->x, y = in->y, z = in->z;
    out->x = x * m[0][0] + y * m[0][1] + z * m[0][2];
    out->y = x * m[1][0] + y * m[1][1] + z * m[1][2];
    out->z = x * m[2][0] + y * m[2][1] + z * m[2][2];
}

void func_802CBD70(void) {
    S_D_80044EB0 *s = &D_80044EB0;
    Vec3 vec;
    f32 h;
    f32 threshold;
    s32 i;
    Mdl *mdl;
    Pt *pt;
    Obj *obj;
    Vt *v;

    if (s->unk16 != 0 && D_80075546 >= 0x29) {
        func_802CBBA8();
    }
    i = 0;
    threshold = *(f32 *)0x2186E4;
    for (; i < 5; i++) {
        mdl = s->ent[i].mdl;
        if (mdl == (Mdl *)-1) {
            break;
        }
        pt = s->ent[i].pt;
        if (pt == NULL) {
            continue;
        }
        obj = s->ent[i].obj;
        if (obj == NULL) {
            continue;
        }
        if (obj->unk88 == 0) {
do {
            { Vt *vp = mdl->verts + pt->idx; h = vp->y; }
            D_80061A10 = mdl;
} while (0);
} else {
            v = &mdl->verts[pt->idx];
            D_80061A10 = mdl;
            if (v == NULL) {
                continue;
            }
            applyMat(&vec, v, s->ent[i].obj->m);
            h = vec.y;
        }
        if (h < threshold) {
            func_802CBBA8();
            break;
        }
    }
}
