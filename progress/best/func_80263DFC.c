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
void func_8023E724(AnimObj *, s32, Vec3f *, Vec3f *);
extern f32 D_8002D390[3][3];
extern s32 D_8002D424;
extern s32 D_80030C74;
extern s8 D_80059098;
extern s8 D_80059099;
extern f32 D_800751A4;
extern s32 D_800752D0;
extern s32 D_800753E4;
extern AnimObj D_80075518;
extern PlayerObj D_80075568;
extern u8 D_8007DB85[];
extern f32 D_20DDCC;
extern f32 D_20DDD0;
extern f32 D_20DDD4;
extern f32 D_20DDD8;
extern f32 D_20DDDC;
extern f32 D_20DDE0;

void func_80263DFC(CamState *cam) {
    Vec3f dir;
    Vec3f out;
    Vec3f r;
    Vec3f *__fence_d;
    Vec3f *d;
    f32 dy;
    f32 dx;
    s32 v;

    func_8011BA20(&dir, 0, sizeof(Vec3f));
    v = D_80059098;
    if (v > 10) {
        dy = (v - 10) * D_20DDCC;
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
    func_8023E724(&D_80075518, 5, &dir, &out);
    out.y -= D_20DDD4;
    func_80239A3C(D_80075568.unk1C);
    (d = &dir)->y = 0.0f;
    d->x = 0.0f;
    r.x = d->y * D_8002D390[0][1] + d->z * D_8002D390[0][2];
    r.y = d->y * D_8002D390[1][1] + d->z * D_8002D390[1][2];
    r.z = d->y * D_8002D390[2][1] + d->z * D_8002D390[2][2];
    cam->at = D_80075568.pos;
    cam->at.y += out.y - D_80075568.unk04;
    cam->at.x += r.x;
    cam->at.y += r.y;
    cam->at.z += r.z;
    cam->pos.x += cam->at.x - cam->pos.x;
    cam->pos.y += cam->at.y - cam->pos.y;
    cam->pos.z += cam->at.z - cam->pos.z;
    cam->unk18 += cam->unk24 - cam->unk18;
    cam->unk1C += cam->unk28 - cam->unk1C;
    if (D_20DDDC < cam->unk24) {
        cam->unk24 = D_20DDDC;
    }
    if (cam->unk24 < D_20DDE0) {
        cam->unk24 = D_20DDE0;
    }
    if (D_20DDDC < cam->unk18) {
        cam->unk18 = D_20DDDC;
    }
    if (cam->unk18 < D_20DDE0) {
        cam->unk18 = D_20DDE0;
    }
    if (D_8002D424 & 0x8000) {
        if (!(D_80075518.entries[D_80075518.cur].flags & 4)) {
            D_80075568.unk1C = D_800751A4;
        } else {
            D_80075568.unk1C = -cam->unk1C;
        }
        D_80030C74 = 3;
        D_800752D0 = 0;
        D_800753E4 = 0;
    }
}
