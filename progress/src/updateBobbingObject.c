typedef struct { f32 x, y, z; } V24A;
typedef struct { u32 state; V24A pos; } D24A;
typedef struct { u8 p0[0x12]; u16 h; } I24A;
typedef struct { V24A p0; u8 pC[0xC]; V24A v18; V24A v24; u8 p30[4]; u8 v34[0x24]; V24A v58; I24A *info; u8 p68[4]; D24A *data; u8 p70; s8 kind; u8 p72[8]; s16 phase; u8 p7C[2]; u16 flags; } O24A;
typedef struct { u8 p0[8]; O24A *obj; } A24A;
extern s32 gUpdateFlags, currentLevel, D_80052768, D_8002DC58;
extern f32 D_8002DC50[];
f32 sinRadians(f32);
f64 func_8011BDB0(f64);
void buildObjectPoseMatrix(void *, void *, void *);
void buildObjectPoseMatrixAlt(void *, void *, void *);
void drawGroundShadow(V24A *, f32, f32, f32, s32);

void updateBobbingObject(A24A *arg0) {
    O24A *o = arg0->obj;
    D24A *d = o->data;
    V24A v;

    if (gUpdateFlags & 1) {
        if (d->state == 0) {
            d->pos.x = o->v18.x;
            d->pos.y = o->v18.y;
            d->pos.z = o->v18.z;
            d->state = 1;
            if (currentLevel != 0xE) {
                o->flags |= 0x800;
            }
        }
        if (currentLevel != 0xE) {
            if (o->kind != 0x14) {
                o->v18.x = d->pos.x + sinRadians((f32)((D_80052768 + o->phase) % D_8002DC58) / (f32)D_8002DC58 * *(f32 *)0x202E00) * D_8002DC50[1];
                buildObjectPoseMatrix(&o->v18, o->v34, &o->v24);
            } else {
                o->v18.z = d->pos.z + sinRadians((f32)((D_80052768 + o->phase) % D_8002DC58) / (f32)D_8002DC58 * *(f32 *)0x202E04) * D_8002DC50[1];
                buildObjectPoseMatrixAlt(&o->v18, o->v34, &o->v24);
            }
        } else {
            f32 t = (f32)((D_80052768 + o->phase) % D_8002DC58) / (f32)D_8002DC58 * *(f32 *)0x202E08;
            f64 base = d->pos.z;
            o->v18.z = base + func_8011BDB0(t) * D_8002DC50[1];
        }
    }
    if (gUpdateFlags & 2) {
        v = o->p0;
        v.y -= (f32)o->info->h - *(f32 *)0x202E0C;
        o->v58.x = 0.0f;
        o->v58.y = 0.0f;
        o->v58.z = 0.0f;
        drawGroundShadow(&v, 400.0f, 300.0f, 500.0f, 1);
        o->v58.x = o->v24.x;
        o->v58.y = o->v24.y;
        o->v58.z = o->v24.z;
    }
}
