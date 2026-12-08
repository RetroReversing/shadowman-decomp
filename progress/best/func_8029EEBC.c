typedef struct { f32 x, y, z; } V29EEBC;
typedef struct { s16 x, y, z, flag, s, t; s32 color; } Vtx29EEBC;
typedef struct { u8 pad0[4]; u8 w; u8 h; } Tex29EEBC;
typedef struct { u8 pad0[0xD8]; f32 y; V29EEBC *dir; } Obj29EEBC;
f32 func_8011B7E0(f32, f32);
Vtx29EEBC *func_8021E37C(s32);
void func_8021E81C(Vtx29EEBC *, s32, s32, u8, u8, Tex29EEBC *);
void func_8025DAB8(V29EEBC *, f32 (*)[3]);
Tex29EEBC *func_80296738(s32);
extern Tex29EEBC *D_8002C1B0;
extern V29EEBC *D_8005EA2C;
extern V29EEBC *D_8006A4FC;

void func_8029EEBC(Obj29EEBC *arg0) {
    V29EEBC pos;
    V29EEBC out;
    f32 m[4][3];
    V29EEBC ang;
    V29EEBC c[4];
    V29EEBC *dir;
    Vtx29EEBC *v;
    f32 size;
    s32 i;
#define __builtin_sqrtf __builtin_fabsf /* DIAGNOSTIC ONLY: ROM has sqrt.s */

    pos.x = D_8006A4FC->x;
    pos.z = D_8006A4FC->z;
    if (arg0 != NULL) {
        dir = arg0->dir;
        if (dir != NULL) {
            v = func_8021E37C(4);
            if (v != NULL) {
                pos.y = arg0->y;
                D_8002C1B0 = func_80296738(0x1A);
                if (D_8002C1B0 != NULL) {
                    ang.x = func_8011B7E0(__builtin_sqrtf(dir->x * dir->x + dir->z * dir->z), -dir->y);
                    ang.y = func_8011B7E0(-dir->x, -dir->z);
                    ang.z = 0.0f;
                    func_8025DAB8(&ang, m);
                    size = *(f32 *)0x215DE8;
                    c[0].x = -size;
                    c[0].z = -size;
                    c[1].x = size;
                    c[1].z = -size;
                    c[2].x = size;
                    c[2].z = size;
                    c[3].x = -size;
                    c[3].z = size;
                    pos.x -= dir->x * *(f32 *)0x215DEC;
                    pos.y -= dir->y * *(f32 *)0x215DEC;
                    pos.z -= dir->z * *(f32 *)0x215DEC;
                    for (i = 0; i < 4; i++) {
                        out.x = c[i].x * m[0][0] + c[i].z * m[0][2] + pos.x;
                        out.y = c[i].x * m[1][0] + c[i].z * m[1][2] + pos.y;
                        out.z = c[i].x * m[2][0] + c[i].z * m[2][2] + pos.z;
                        v[i].x = out.x - D_8005EA2C->x;
                        v[i].y = out.y - D_8005EA2C->y;
                        v[i].z = out.z - D_8005EA2C->z;
                    }
                    v[0].flag = 0;
                    v[0].t = 0;
                    v[0].s = 0;
                    v[0].color = -0x80;
                    v[1].flag = 0;
                    v[1].s = D_8002C1B0->w << 6;
                    v[1].t = 0;
                    v[1].color = -0x80;
                    v[2].flag = 0;
                    v[2].s = D_8002C1B0->w << 6;
                    v[2].t = D_8002C1B0->h << 6;
                    v[2].color = -0x80;
                    v[3].flag = 0;
                    v[3].s = 0;
                    v[3].t = D_8002C1B0->h << 6;
                    v[3].color = -0x80;
                    if (D_8002C1B0 != NULL) {
                        func_8021E81C(v, 0, 0, 4, 0, D_8002C1B0);
                    }
                }
            }
        }
    }
}
