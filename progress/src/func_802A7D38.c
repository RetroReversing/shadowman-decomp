typedef struct { f32 x, y, z; } Vec3;
typedef struct { u8 pad[0x1C]; f32 f1C; } Info;
typedef struct { u8 pad[8]; Info *info; u8 pad2[0x14]; } Entry;
typedef struct { u8 pad[0x50]; u8 flags; u8 pad51; s16 id; Vec3 pos; u8 pad60[0xC]; Vec3 vel; } Obj;
extern f32 effectAnchor[];
extern Entry D_2177EC[];
void vec3Normalize(Vec3 *a, f32 b);
void quatFromVectors(void *a, void *b, void *c);
void quatClampW(void *a, f32 b);
void quatRotateVec3(void *a, void *b, void *c);

void func_802A7D38(Obj *arg0, f32 arg1) {
    Vec3 d;
    Vec3 v;
    f32 out[4];
    Vec3 *vp;

    if (arg0->flags & 2) {
        do { d.x = effectAnchor[9] - arg0->pos.x; } while (0);
        { do { do { d.y = effectAnchor[10] - arg0->pos.y; } while (0); } while (0); }
        {
            f32 gz, pz;
            do { gz = effectAnchor[11]; do { pz = arg0->pos.z; } while (0); } while (0);
            do { vp = &v; } while (0); d.z = gz - pz;
        }
        *vp = arg0->vel;
        vec3Normalize(vp, arg1);
        quatFromVectors(vp, &d, out);
        quatClampW(out, arg1);
        quatRotateVec3(out, vp, &arg0->vel);
        {
            arg0->vel.x = arg0->vel.x * *(f32 *)0x216314 * D_2177EC[arg0->id].info->f1C;
            arg0->vel.y = arg0->vel.y * *(f32 *)0x216314 * D_2177EC[arg0->id].info->f1C;
            arg0->vel.z = arg0->vel.z * *(f32 *)0x216314 * D_2177EC[arg0->id].info->f1C;
        }
    }
}




