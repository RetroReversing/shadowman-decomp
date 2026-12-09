typedef struct { f32 x, y, z; } Vec_8022E848;
typedef struct { f32 m[3][3]; f32 t[3]; } Mtx_8022E848;
typedef struct {
    u8 pad0[0x3C];
    Mtx_8022E848 mtx;
    u8 pad6C[0x98];
    f32 scaleY;
} Cam_8022E848;

u8 *func_8021E37C(s32);
void func_8021E81C(s32, s32, s32, u8, u8, u32 *);
void func_80222C6C(void *, f32, f32, f32, s32, f32, f32, s32, s32, s32, s32, u8 *);
extern u8 *D_8002C1B0;
extern u8 D_80058E68[];
extern Cam_8022E848 *D_8005EA2C;

s32 func_8022E848(Vec_8022E848 *arg0, Vec_8022E848 *arg1, f32 arg2, s32 arg3, u8 arg4, s32 arg5, s32 arg6, u8 *arg7) {
    u8 *vtx;
    vtx = func_8021E37C(4);
    if (vtx != 0) {
        Mtx_8022E848 *m;
        f32 y0;
        f32 y1;
        f32 z0;
        f32 z1;
        f32 x0;
        f32 x1;
        f32 dx;
        f32 dy;
        m = &D_8005EA2C->mtx;
        y0 = (arg0->x * m->m[1][0] + arg0->y * m->m[1][1] + arg0->z * m->m[1][2] + m->t[1]) * D_8005EA2C->scaleY;
        z0 = arg0->x * m->m[2][0] + arg0->y * m->m[2][1] + arg0->z * m->m[2][2] + m->t[2];
        z1 = arg1->x * m->m[2][0] + arg1->y * m->m[2][1] + arg1->z * m->m[2][2] + m->t[2];
        x0 = arg0->x * m->m[0][0] + arg0->y * m->m[0][1] + arg0->z * m->m[0][2] + m->t[0];
        y1 = (arg1->x * m->m[1][0] + arg1->y * m->m[1][1] + arg1->z * m->m[1][2] + m->t[1]) * D_8005EA2C->scaleY;
        x1 = arg1->x * m->m[0][0] + arg1->y * m->m[0][1] + arg1->z * m->m[0][2] + m->t[0];
        do { dx = x1 - x0; } while (0);
        do { dy = y1 - y0; } while (0);
        if (dx != 0.0f && dy != 0.0f) {
            f32 k;
            f32 inv;
            s32 color;
            f32 f1;
            f32 f0;
            k = *(f32 *)0x20213C;
            inv = k / __builtin_sqrtf(dx * dx + dy * dy);
            color = arg4 & 0xFF;
            dx = dx * inv * arg2;
            f0 = dy * inv;
            f0 = f0 * arg2;
            func_80222C6C(vtx, x1 - f0, y1 + dx, z1, 0, k, 0.0f, arg7[0], arg7[1], arg7[2], color, D_8002C1B0 + arg3 * 0x10);
            func_80222C6C(vtx + 0x10, x0 - f0, y0 + dx, z0, 0, k, k, arg7[0], arg7[1], arg7[2], color, D_8002C1B0 + arg3 * 0x10);
            func_80222C6C(vtx + 0x20, x0 + f0, y0 - dx, z0, 0, 0.0f, k, arg7[0], arg7[1], arg7[2], color, D_8002C1B0 + arg3 * 0x10);
            func_80222C6C(vtx + 0x30, x1 + f0, y1 - dx, z1, 0, 0.0f, 0.0f, arg7[0], arg7[1], arg7[2], color, D_8002C1B0 + arg3 * 0x10);
            func_8021E81C(vtx, 0, D_80058E68, 4, 2, (u32 *)(D_8002C1B0 + arg3 * 0x10));
        }
    }
}
