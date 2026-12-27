typedef struct { f32 x, y, z; } V29EEBC;
typedef struct { s16 x, y, z, flag, s, t; s32 color; } Vtx29EEBC;
typedef struct { u8 pad0[4]; u8 w; u8 h; } Tex29EEBC;
typedef struct { u8 pad0[0xD8]; f32 y; V29EEBC *dir; } Obj29EEBC;
f32 func_8011B7E0(f32, f32);
Vtx29EEBC *allocTrailVertices(s32);
void allocEffectSlot(Vtx29EEBC *, s32, s32, u8, u8, Tex29EEBC *);
void buildRotationMatrixFromAngles(V29EEBC *, f32 (*)[3]);
Tex29EEBC *effectGetHandle(s32);
extern Tex29EEBC *gGlowEffectHandle;
extern V29EEBC *stepHeightState;
extern V29EEBC *gPlayerMotion;

/* Builds a four-vertex glow quad oriented along the object's direction and behind the player, then submits it with the glow texture. */ void buildGlowTrailQuad(Obj29EEBC *arg0) {
    V29EEBC pos;
    V29EEBC out;
    f32 m[4][3];
    V29EEBC ang;
    V29EEBC c[4];
    V29EEBC *dir;
    Vtx29EEBC *v;
    f32 size;
    s32 i;

    pos.x = gPlayerMotion->x;
    pos.z = gPlayerMotion->z;
    if (arg0 != NULL) {
        dir = arg0->dir;
        if (dir != NULL) {
            v = allocTrailVertices(4);
            if (v != NULL) {
                pos.y = arg0->y;
                gGlowEffectHandle = effectGetHandle(0x1A);
                if (gGlowEffectHandle != NULL) {
                    ang.x = func_8011B7E0(__builtin_sqrtf(dir->x * dir->x + dir->z * dir->z), -dir->y);
                    ang.y = func_8011B7E0(-dir->x, -dir->z);
                    ang.z = 0.0f;
                    buildRotationMatrixFromAngles(&ang, m);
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
                        v[i].x = out.x - stepHeightState->x;
                        v[i].y = out.y - stepHeightState->y;
                        v[i].z = out.z - stepHeightState->z;
                    }
                    v[0].flag = 0;
                    v[0].t = 0;
                    v[0].s = 0;
                    v[0].color = -0x80;
                    v[1].flag = 0;
                    v[1].s = gGlowEffectHandle->w << 6;
                    v[1].t = 0;
                    v[1].color = -0x80;
                    v[2].flag = 0;
                    v[2].s = gGlowEffectHandle->w << 6;
                    v[2].t = gGlowEffectHandle->h << 6;
                    v[2].color = -0x80;
                    v[3].flag = 0;
                    v[3].s = 0;
                    v[3].t = gGlowEffectHandle->h << 6;
                    v[3].color = -0x80;
                    if (gGlowEffectHandle != NULL) {
                        allocEffectSlot(v, 0, 0, 4, 0, gGlowEffectHandle);
                    }
                }
            }
        }
    }
}

