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

void memsetBytes(void *, s32, s32);
void setYRotationMatrix(f32);
void transformPointByMatrix(AnimObj *, s32, Vec3f *, Vec3f *);
extern f32 gRotationMatrix[3][3];
extern s32 gInputPressed;
extern s32 slotPhase;
extern s8 stickY;
extern s8 stickX;
extern f32 D_800751A4;
extern s32 D_800752D0;
extern s32 activeCameraMode;
extern AnimObj animSlotIndices;
extern PlayerObj levelTarget;
extern u8 D_8007DB85[];
#define D_20DDCC (*(f32 *)0x20DDCC)
#define D_20DDD0 (*(f32 *)0x20DDD0)
#define D_20DDD4 (*(f32 *)0x20DDD4)
#define D_20DDD8 (*(f32 *)0x20DDD8)
#define D_20DDDC (*(f32 *)0x20DDDC)
#define D_20DDE0 (*(f32 *)0x20DDE0)

/* Updates the follow camera: stick input nudges its pitch and yaw past a deadzone, the pitch and yaw are clamped, the camera trails the player, and a button press toggles the camera mode. */
void updateFollowCamera(CamState *cam) {
    Vec3f offset;
    Vec3f pivot;
    Vec3f rotated;
    Vec3f *d;
    f32 stickYDelta;
    f32 stickXDelta;
    s32 stick;
    s32 excess;

    memsetBytes(&offset, 0, sizeof(Vec3f));
    stick = stickY;
    if (stick > 10) {
        excess = stick - 10;
        stickYDelta = excess * D_20DDCC;
    } else if (stick < -10) {
        stickYDelta = (stick + 10) * D_20DDCC;
    } else {
        stickYDelta = 0.0f;
    }
    stick = stickX;
    if (stick > 10) {
        stickXDelta = (stick - 10) * D_20DDD0;
    } else if (stick < -10) {
        stickXDelta = (stick + 10) * D_20DDD0;
    } else {
        stickXDelta = 0.0f;
    }
    cam->unk28 -= stickYDelta;
    if (*(u8 *) D_8007DB85 == 1) {
        cam->unk24 -= stickXDelta;
    } else {
        cam->unk24 += stickXDelta;
    }
    transformPointByMatrix(&animSlotIndices, 5, &offset, &pivot);
    pivot.y -= D_20DDD4;
    setYRotationMatrix(levelTarget.unk1C);
    offset.y = 0.0f;
    offset.z = D_20DDD8;
    offset.x = 0.0f;
    d = &offset;
    rotated.x = d->y * gRotationMatrix[0][1] + d->z * gRotationMatrix[0][2];
    rotated.y = d->y * gRotationMatrix[1][1] + d->z * gRotationMatrix[1][2];
    rotated.z = d->y * gRotationMatrix[2][1] + d->z * gRotationMatrix[2][2];
    cam->at = levelTarget.pos;
    cam->at.y += pivot.y - levelTarget.unk04;
    cam->at.x += rotated.x;
    cam->at.y += rotated.y;
    cam->at.z += rotated.z;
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
        if (!(animSlotIndices.entries[animSlotIndices.cur].flags & 4)) {
            levelTarget.unk1C = D_800751A4;
        } else {
            levelTarget.unk1C = -cam->unk1C;
        }
        slotPhase = 3;
        D_800752D0 = 0;
        activeCameraMode = 0;
    }
}
