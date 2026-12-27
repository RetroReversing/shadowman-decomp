typedef struct { f32 x, y, z; } Vec3_802BC4F0;
typedef struct { u8 pad0[0x20]; Vec3_802BC4F0 v; f32 f; } Entry_802BC4F0;
typedef struct { u8 pad0[0x1C]; u16 flags; u8 pad1E[0x26]; Entry_802BC4F0 *entries; } Obj_802BC4F0;
extern s32 gFragDecaySteps;
extern s32 gLevelTargetReady;
f32 fabsf(f32);
void memsetBytes(Vec3_802BC4F0 *, s32, s32);
f32 func_8011B7E0(f32, f32);
/* Updates one entry's aim: when mode is 0 it decays the entry's weight and zeroes it once small; otherwise it eases the weight up and sets the entry's angle toward the target point (or a fixed angle when no target is given), then adds the offset arg6 to yaw. */ void updateEntryAim(s32 arg0, s32 arg1, Obj_802BC4F0 *arg2, Vec3_802BC4F0 *arg3, Vec3_802BC4F0 *arg4, Vec3_802BC4F0 *arg5, f32 arg6) {
    Vec3_802BC4F0 ang;
    Vec3_802BC4F0 diff;
    f32 len;
    f32 scale;
    s32 i;
    f32 a6;
    a6 = arg6;
    memsetBytes(&ang, 0, 0xC);
    if (arg1 == 0) {
        if (arg2->entries[arg0].f != 0.0f) {
            for (i = 0; i < gFragDecaySteps; i++) {
                arg2->entries[arg0].f = arg2->entries[arg0].f - arg2->entries[arg0].f * *(f32 *)0x218030;
            }
            if (fabsf(arg2->entries[arg0].f) < *(f32 *)0x218034) {
                arg2->entries[arg0].f = 0.0f;
                arg2->entries[arg0].v.x = 0.0f;
                arg2->entries[arg0].v.y = 0.0f;
                arg2->entries[arg0].v.z = 0.0f;
            }
        }
    } else {
        if ((arg3 == NULL) || ((arg2->flags & 0x100) != 0)) {
            ang.y = arg4->y;
            if (((arg2->flags & 0x100) != 0) && (gLevelTargetReady != 0)) {
                ang.x = arg4->x - *(f32 *)0x218038;
            } else {
                ang.x = arg4->x;
            }
            if (ang.y < *(f32 *)0x21803C) {
                ang.y += *(f32 *)0x218040;
            }
            if (ang.y > *(f32 *)0x218044) {
                ang.y -= *(f32 *)0x218048;
            }
            for (i = 0; i < gFragDecaySteps; i++) {
                arg2->entries[arg0].f = arg2->entries[arg0].f + (*(f32 *)0x21804C - arg2->entries[arg0].f) * *(f32 *)0x218050;
            }
        } else {
            diff.x = arg3->x - arg5->x;
            diff.y = arg3->y - arg5->y;
            diff.z = arg3->z - arg5->z;
            len = __builtin_sqrtf(diff.x * diff.x + diff.z * diff.z);
            if (len == 0.0f) {
                return;
            }
            scale = *(f32 *)0x218054;
            ang.x = func_8011B7E0(-diff.y, len) * scale;
            if (diff.z != 0.0f) {
                ang.y = func_8011B7E0(diff.x, diff.z) * scale;
            } else {
                ang.y = ((diff.x * *(f32 *)0x218058) / fabsf(diff.x)) * scale;
            }
            if (ang.y < *(f32 *)0x21805C) {
                ang.y += *(f32 *)0x218060;
            }
            if (ang.y > *(f32 *)0x218064) {
                ang.y -= *(f32 *)0x218068;
            }
            for (i = 0; i < gFragDecaySteps; i++) {
                arg2->entries[arg0].f = arg2->entries[arg0].f + (*(f32 *)0x21806C - arg2->entries[arg0].f) * *(f32 *)0x218070;
            }
        }
        arg2->entries[arg0].v = ang;
        arg2->entries[arg0].v.y += a6;
    }
}



