typedef struct { f32 x, y, z; } Vec3f;
typedef struct {
    Vec3f pos;
    Vec3f at;
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    f32 unk24;
    f32 unk28;
} CamState;
typedef struct { u8 pad00[4]; u16 flags; u8 pad06[0x32]; } AnimEntry;
typedef struct { u8 pad00[4]; s16 cur; u8 pad06[0x2A]; AnimEntry *entries; } AnimObj;
typedef struct { u8 pad00[4]; f32 unk04; u8 pad08[0x14]; f32 unk1C; u8 pad20[4]; Vec3f pos; } PlayerObj;

void func_8011BA20(void *, s32, s32);
void func_80239A3C(f32);
void transformPointByMatrix(AnimObj *, s32, Vec3f *, Vec3f *);
extern f32 D_8002D390[3][3];
extern s32 gInputPressed;
extern s32 D_80030C74;
extern s8 D_80059098;
extern s8 D_80059099;
extern f32 D_800751A4;
extern s32 D_800752D0;
extern s32 D_800753E4;
extern AnimObj effectMatrices;
extern PlayerObj effectAnchor;
extern u8 D_8007DB85[];
#define D_20DDCC (*(f32 *)0x20DDCC)
#define D_20DDD0 (*(f32 *)0x20DDD0)
#define D_20DDD4 (*(f32 *)0x20DDD4)
#define D_20DDD8 (*(f32 *)0x20DDD8)
#define D_20DDDC (*(f32 *)0x20DDDC)
#define D_20DDE0 (*(f32 *)0x20DDE0)

void func_80263DFC(CamState *cam) {
    Vec3f dir;
    Vec3f out;
    Vec3f r;
    Vec3f *d;
    f32 dy;
    f32 dx;
    s32 v;
    s32 temp;

    func_8011BA20(&dir, 0, sizeof(Vec3f));
    v = D_80059098;
    if (v > 10) {
        temp = v - 10;
        dy = temp * D_20DDCC;
    } else if (v < -10) {
        dy = (v + 10) * D_20DDCC;
    } else {
        dy = 0.0f;
    }
    v = D_80059099;
    if (v > 10) {
        dx = (v - 10) * D_20DDD0;
    } else if (v < -10) {
        dx = (v + 10) * D_20DDD0;
    } else {
        dx = 0.0f;
    }
    cam->unk28 -= dy;
    if (*(u8 *) D_8007DB85 == 1) {
        cam->unk24 -= dx;
    } else {
        cam->unk24 += dx;
    }
    transformPointByMatrix(&effectMatrices, 5, &dir, &out);
    out.y -= D_20DDD4;
    func_80239A3C(effectAnchor.unk1C);
    dir.y = 0.0f;
    dir.z = D_20DDD8;
    dir.x = 0.0f;
    d = &dir;
    r.x = d->y * D_8002D390[0][1] + d->z * D_8002D390[0][2];
    r.y = d->y * D_8002D390[1][1] + d->z * D_8002D390[1][2];
    r.z = d->y * D_8002D390[2][1] + d->z * D_8002D390[2][2];
    cam->at = effectAnchor.pos;
    cam->at.y += out.y - effectAnchor.unk04;
    cam->at.x += r.x;
    cam->at.y += r.y;
    cam->at.z += r.z;
    cam->pos.x += cam->at.x - cam->pos.x;
    cam->pos.y += cam->at.y - cam->pos.y;
    cam->pos.z += cam->at.z - cam->pos.z;
    cam->unk18 += cam->unk24 - cam->unk18;
    {
        f32 upperAngle = cam->unk24;
        f32 hi, lo, angle;
        cam->unk1C += cam->unk28 - cam->unk1C;
        hi = D_20DDDC;
        if (hi < upperAngle) {
            cam->unk24 = hi;
        }
        angle = cam->unk24;
        lo = D_20DDE0;
        if (angle < lo) {
            cam->unk24 = lo;
        }
        if (hi < cam->unk18) {
            cam->unk18 = hi;
        }
        if (cam->unk18 < lo) {
            cam->unk18 = lo;
        }
    }
    if (gInputPressed & 0x8000) {
        if (!(effectMatrices.entries[effectMatrices.cur].flags & 4)) {
            effectAnchor.unk1C = D_800751A4;
        } else {
            effectAnchor.unk1C = -cam->unk1C;
        }
        D_80030C74 = 3;
        D_800752D0 = 0;
        D_800753E4 = 0;
    }
}

