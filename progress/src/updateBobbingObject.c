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

/* Bobs an object's position along a sine wave from its rest point, then draws its ground shadow. */
void updateBobbingObject(A24A *arg0) {
    O24A *obj = arg0->obj;
    D24A *data = obj->data;
    V24A shadowPoint;

    if (gUpdateFlags & 1) {
        if (data->state == 0) {
            data->pos.x = obj->v18.x;
            data->pos.y = obj->v18.y;
            data->pos.z = obj->v18.z;
            data->state = 1;
            if (currentLevel != 0xE) {
                obj->flags |= 0x800;
            }
        }
        if (currentLevel != 0xE) {
            if (obj->kind != 0x14) {
                obj->v18.x = data->pos.x + sinRadians((f32)((D_80052768 + obj->phase) % D_8002DC58) / (f32)D_8002DC58 * *(f32 *)0x202E00) * D_8002DC50[1];
                buildObjectPoseMatrix(&obj->v18, obj->v34, &obj->v24);
            } else {
                obj->v18.z = data->pos.z + sinRadians((f32)((D_80052768 + obj->phase) % D_8002DC58) / (f32)D_8002DC58 * *(f32 *)0x202E04) * D_8002DC50[1];
                buildObjectPoseMatrixAlt(&obj->v18, obj->v34, &obj->v24);
            }
        } else {
            f32 t = (f32)((D_80052768 + obj->phase) % D_8002DC58) / (f32)D_8002DC58 * *(f32 *)0x202E08;
            f64 base = data->pos.z;
            obj->v18.z = base + func_8011BDB0(t) * D_8002DC50[1];
        }
    }
    if (gUpdateFlags & 2) {
        shadowPoint = obj->p0;
        shadowPoint.y -= (f32)obj->info->h - *(f32 *)0x202E0C;
        obj->v58.x = 0.0f;
        obj->v58.y = 0.0f;
        obj->v58.z = 0.0f;
        drawGroundShadow(&shadowPoint, 400.0f, 300.0f, 500.0f, 1);
        obj->v58.x = obj->v24.x;
        obj->v58.y = obj->v24.y;
        obj->v58.z = obj->v24.z;
    }
}
