typedef struct { f32 x, y, z; } V3_C49AC;
typedef struct { u8 pad[0x18]; s32 unk18; } Sub_C49AC;
typedef struct { V3_C49AC pos; u8 pad[0x7C]; Sub_C49AC *unk88; } Obj_C49AC;
typedef struct { u8 pad[0x24]; V3_C49AC cam; f32 pad30[0]; } S75568_C49AC;
extern s32 gInputFlags;
extern Obj_C49AC *D_8004EC88[2];
extern Obj_C49AC *gPendingLockOnTargets[2];
extern S75568_C49AC levelTarget;
extern f32 lockOnAimYaw;

static inline f32 distSq_C49AC(V3_C49AC *a, V3_C49AC *b) {
    f32 x = a->x - b->x;
    f32 y = a->y - b->y;
    f32 z = a->z - b->z;
    return x * x + y * y + z * z;
}

/* Picks the nearer of up to two pending lock-on targets, computes its yaw relative to the level target's camera, wraps it into [0, max), and stores it as the aim angle. */ void updateLockOnAimYaw(void) {
    f32 __repair_pin_0 = 0.0f;
    V3_C49AC pos;
    V3_C49AC d;
    Obj_C49AC *found[2];
    Obj_C49AC *o;
    f32 angle;

    if (gInputFlags & 0x8000) {
        return;
    }
    o = gPendingLockOnTargets[0];
    if (o != NULL && o->unk88->unk18 == 1) {
        found[0] = o;
        D_8004EC88[0] = o;
    } else {
        found[0] = NULL;
    }
    o = gPendingLockOnTargets[1];
    if (o != NULL && o->unk88->unk18 == 1) {
        found[1] = o;
        D_8004EC88[1] = o;
    } else {
        found[1] = NULL;
    }
    if (found[0] == NULL && found[1] == NULL) {
        return;
    }
    if (found[0] != NULL && found[1] != NULL) {
        Obj_C49AC **list = gPendingLockOnTargets;
        S75568_C49AC *s = &levelTarget;
        V3_C49AC *a = &list[0]->pos;
        f32 x0 = a->x - s->cam.x;
        f32 y0 = a->y - s->cam.y;
        f32 z0 = a->z - s->cam.z;
        V3_C49AC *b = &gPendingLockOnTargets[1]->pos;
        f32 x1 = b->x - s->cam.x;
        f32 y1 = b->y - s->cam.y;
        f32 z1 = b->z - s->cam.z;
        if (x0 * x0 + y0 * y0 + z0 * z0 < x1 * x1 + y1 * y1 + z1 * z1) {
            pos = gPendingLockOnTargets[0]->pos;
        } else {
            pos = gPendingLockOnTargets[1]->pos;
        }
    } else if (found[0] != NULL) {
        pos = gPendingLockOnTargets[0]->pos;
    } else if (found[1] != NULL) {
        pos = gPendingLockOnTargets[1]->pos;
    }
    d.x = pos.x - levelTarget.cam.x;
    d.y = pos.y - levelTarget.cam.y;
    d.z = pos.z - levelTarget.cam.z;
    if (d.z != 0.0f) {
        angle = ((f32 (*)(f32, f32))sqrtf)(d.x, d.z) * *(f32 *)0x218458;
    } else {
        angle = (f64)(d.x * *(f32 *)0x21845C) / fabs((f64)d.x) * *(f64 *)0x218460;
    }
    while (angle < (__repair_pin_0 = 0.0f)) {
        angle += *(f32 *)0x218468;
    }
    while (angle > *(f32 *)0x21846C) {
        angle -= *(f32 *)0x21846C;
    }
    lockOnAimYaw = angle;
}
