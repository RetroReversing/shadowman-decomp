typedef struct 
{
  f32 x;
  f32 y;
  f32 z;
} Vec_8022E848;
typedef struct 
{
  f32 m[3][3];
  f32 t[3];
} Mtx_8022E848;
typedef struct 
{
  u8 pad0[0x3C];
  Mtx_8022E848 mtx;
  u8 pad6C[0x98];
  f32 scaleY;
} Cam_8022E848;
u8 *allocTrailVertices(s32);
void func_8021E81C(u8 *, s32, u8 *, u8, u8, u8 *);
void func_80222C6C(void *, f32, f32, f32, s32, f32, f32, s32, s32, s32, s32, u8 *);
extern u8 *effectDrawList;
extern u8 D_80058E68[];
extern Cam_8022E848 *stepHeightState;
s32 func_8022E848(Vec_8022E848 *arg0, Vec_8022E848 *arg1, f32 arg2, s32 arg3, u8 arg4, s32 arg5, s32 arg6, u8 *arg7) {
    u8 *vtx;
    Mtx_8022E848 *m;
    f32 x, y, z;
    f32 x0, y0, z0;
    f32 x1, y1, z1;
    f32 inv;

    vtx = allocTrailVertices(4);
    if (vtx == NULL) {
        return;
    }
    m = &stepHeightState->mtx;
    x = arg0->x;
    y = arg0->y;
    z = arg0->z;
    x0 = x * m->m[0][0] + y * m->m[0][1] + z * m->m[0][2] + m->t[0];
    y0 = x * m->m[1][0] + y * m->m[1][1] + z * m->m[1][2] + m->t[1];
    z0 = x * m->m[2][0] + y * m->m[2][1] + z * m->m[2][2] + m->t[2];
    y0 *= stepHeightState->scaleY;
    x = arg1->x;
    y = arg1->y;
    z = arg1->z;
    x1 = x * m->m[0][0] + y * m->m[0][1] + z * m->m[0][2] + m->t[0];
    y1 = x * m->m[1][0] + y * m->m[1][1] + z * m->m[1][2] + m->t[1];
    z1 = x * m->m[2][0] + y * m->m[2][1] + z * m->m[2][2] + m->t[2];
    y1 *= stepHeightState->scaleY;
    x = x1 - x0;
    y = y1 - y0;
    if (x == 0.0f || y == 0.0f) {
        return;
    }
    inv = 1.0f / sqrtf(x * x + y * y);
    x *= inv;
    y *= inv;
    x *= arg2;
    y *= arg2;
    func_80222C6C(vtx, x1 - y, y1 + x, z1, 0, 1.0f, 0.0f, arg7[0], arg7[1], arg7[2], arg4, effectDrawList + arg3 * 0x10);
    func_80222C6C(vtx + 0x10, x0 - y, y0 + x, z0, 0, 1.0f, 1.0f, arg7[0], arg7[1], arg7[2], arg4, effectDrawList + arg3 * 0x10);
    func_80222C6C(vtx + 0x20, x0 + y, y0 - x, z0, 0, 0.0f, 1.0f, arg7[0], arg7[1], arg7[2], arg4, effectDrawList + arg3 * 0x10);
    func_80222C6C(vtx + 0x30, x1 + y, y1 - x, z1, 0, 0.0f, 0.0f, arg7[0], arg7[1], arg7[2], arg4, effectDrawList + arg3 * 0x10);
    func_8021E81C(vtx, 0, D_80058E68, 4, 2, effectDrawList + arg3 * 0x10);
}
