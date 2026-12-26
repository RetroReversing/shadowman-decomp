f32 randomFloatRange(f32);
f32 randomFloatUpTo(f32);
s32 quatRotateVec3(void *, void *, void *);
s32 quatClampW(void *, f32);
s32 quatFromVectors(void *, void *, void *);
s32 vec3Normalize(void *);
s32 spawnEffect(s32, s32, s32, f32, f32, s32);
s32 func_802A6448(void *);
s32 func_802A6508(void *, s32);
s32 updateCollisionOwner();
typedef struct { f32 x, y, z; } Vec3;
typedef struct { f32 w, x, y, z; } Quat;
typedef struct { char pad0[0x24]; Vec3 v24; } D75568_t;
extern D75568_t effectTarget;
extern Vec3 effectSourcePoints;
extern f32 effectAmountRate;
typedef struct {
    char pad0[0x2C];
    f32 m2C;
    f32 m30;
    char pad34[0x1C];
    u8 m50;
    s8 m51;
    char pad52[2];
    Vec3 v54;
    char pad60[0xC];
    Vec3 v6C;
    char pad78[0xC];
    Vec3 v84;
    Vec3 v90;
} Rec;
void func_802B43A0(Rec *r) {
    Vec3 sp18;
    Vec3 sp28;
    Vec3 sp38;
    Vec3 sp48;
    Quat sp58;
    f32 k;
    u32 i;

    if (r->m51 == 0) {
        updateCollisionOwner();
        r->v84.x += r->v90.x;
        r->v84.y += r->v90.y;
        r->v84.z += r->v90.z;
        if (r->m50 & 2) {
            sp38.x = effectTarget.v24.x - r->v54.x;
            sp38.y = effectTarget.v24.y - r->v54.y;
            sp38.z = effectTarget.v24.z - r->v54.z;
            sp48 = r->v6C;
            vec3Normalize(&sp48);
            quatFromVectors(&sp48, &sp38, &sp58);
            quatClampW(&sp58, 0.9992f);
            quatRotateVec3(&sp58, &sp48, &r->v6C);
            k = *(f32 *)(*(u8 **)0x217BD4 + 0x1C);
            r->v6C.x *= k;
            r->v6C.y *= k;
            r->v6C.z *= k;
        }
    } else if (r->m51 == 1) {
        sp28 = r->v54;
        sp28.x -= r->v6C.x * 2.0f;
        sp28.y -= r->v6C.y * 2.0f;
        sp28.z -= r->v6C.z * 2.0f;
        spawnEffect(0x46, (s32)&sp28, (s32)&effectSourcePoints, 8.0f, randomFloatUpTo(0.15f) + 0.15f, 1);
        for (i = 0; i < 3; i++) {
            sp18 = sp28;
            sp18.x += randomFloatRange(75.0f);
            sp18.y += randomFloatRange(75.0f);
            sp18.z += randomFloatRange(75.0f);
            spawnEffect(0x46, (s32)&sp18, (s32)&effectSourcePoints, randomFloatUpTo(4.0f) + 2.0f, randomFloatUpTo(0.45f) + 0.15f, 1);
        }
        r->m51++;
    }
    r->m30 -= effectAmountRate;
    if (r->m30 <= 0.0f) {
        r->m30 = 0.0f;
    }
    if (r->m30 <= 0.0f) {
        if (r->m51 == 0) {
r->v84 = effectSourcePoints;
r->m51++;
r->m2C = 20.0f;
r->m30 = 20.0f;
            func_802A6508(r, 0x2D);
        } else {
            func_802A6448(r);
        }
    }
}
