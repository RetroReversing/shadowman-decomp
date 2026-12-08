typedef struct { f32 x, y, z; } Vec3;
typedef struct { u8 pad[0x1C]; f32 f1C; } Info;
typedef struct { u8 pad[8]; Info *info; u8 pad2[0x14]; } Entry;
typedef struct { u8 pad[0x50]; u8 flags; u8 pad51; s16 id; Vec3 pos; u8 pad60[0xC]; Vec3 vel; } Obj;
extern f32 D_80075568[];
extern Entry D_2177EC[];
void func_8025D960(Vec3 *a, f32 b);
void func_8023FA1C(void *a, void *b, void *c);
void func_8023F818(void *a, f32 b);
void func_8023F58C(void *a, void *b, void *c);

void func_802A7D38(Obj *arg0, f32 arg1) {
    Vec3 d;
    Vec3 v;
    f32 out[4];

    if (arg0->flags & 2) {
        do { d.x = D_80075568[9] - arg0->pos.x; } while (0);
        __repair_rows: { do { do { d.y = D_80075568[10] - arg0->pos.y; } while (0); } while (0); }
if (0) goto __repair_rows;
        do { do { do { d.z = D_80075568[11] - arg0->pos.z; } while (0); } while (0); } while (0);
        v = arg0->vel;
        func_8025D960(&v, arg1);
        func_8023FA1C(&v, &d, out);
        func_8023F818(out, arg1);
        func_8023F58C(out, &v, &arg0->vel);
        {
            arg0->vel.x = arg0->vel.x * *(f32 *)0x216314 * D_2177EC[arg0->id].info->f1C;
            arg0->vel.y = arg0->vel.y * *(f32 *)0x216314 * D_2177EC[arg0->id].info->f1C;
            arg0->vel.z = arg0->vel.z * *(f32 *)0x216314 * D_2177EC[arg0->id].info->f1C;
        }
    }
}
