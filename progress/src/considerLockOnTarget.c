typedef struct { f32 x, y, z; } Vec1EB4;
typedef struct {
    u8 pad0[0x3B];
    u8 unk3B;
    u8 pad3C[4];
    u8 weapon;
    u8 pad41[3];
    s32 flags;
    u8 pad48[0x38];
    f32 dist;
    f32 yaw;
} Player1EB4;
typedef struct {
    Vec1EB4 pos;
    u8 padC[0x60];
    Player1EB4 *player;
} Actor1EB4;
typedef struct { u8 pad0[0x20]; s32 unk20; s32 unk24; } Info1EB4;
typedef struct { u8 pad0[0xC]; Info1EB4 *info; u8 pad10[8]; s32 type; } Entry1EB4;
typedef struct { u8 pad0[0xA]; s8 unkA; u8 padB[5]; f32 range; u8 pad14[0x58]; } Weapon1EB4;
typedef struct { u8 pad0[0x18]; f32 pitch; f32 yaw; u8 pad20[4]; Vec1EB4 pos; } Camera1EB4;
typedef struct { u8 pad0[0x18]; f32 pitch; } View1EB4;
extern Weapon1EB4 gWeaponTable[];
extern f32 D_80044E9C;
extern s32 D_8004588C;
extern View1EB4 *stepHeightState;
extern s32 D_800752D0;
extern u16 gEffectFlags;
extern Camera1EB4 D_80075568;
extern s32 gLevelTargetReady;
extern Actor1EB4 *gPendingLockOnTargets[];
extern s32 D_8007BDFC;
extern s32 D_8007BE18;
extern f32 D_8007BE74;
extern f32 D_8007BEB4;
s32 isPositionVisibleToTeam(Actor1EB4 *);
void getLookAngles(Vec1EB4 *, Actor1EB4 *, f32 *);
s32 sweepActiveObject(Vec1EB4 *, Actor1EB4 *, f32, s32);
#define NORM(a) while ((a) < 0.0f) (a) += 360.0f; while ((a) > 360.0f) (a) -= 360.0f;

/* Scores one lock-on candidate (player or object entry) against the camera aim and keeps it if it is the best target so far. */
void considerLockOnTarget(Entry1EB4 *entry, Actor1EB4 *actor) {
    f32 angles[3];
    f32 targetWeight;
    f32 dist;
    f32 yawOffset;
    f32 pitchOffset;
    f32 score;

    if (entry->type == 1) {
        Player1EB4 *player = actor->player;
        if (player->unk3B == 0 && D_8004588C != 2) {
            return;
        }
        if (!(player->flags & 0x8000000)) {
            return;
        }
        targetWeight = gWeaponTable[player->weapon].unkA;
        if (targetWeight == 0.0f) {
            targetWeight = 1.0f;
        }
        dist = player->dist;
        if (dist == -1.0f || dist > D_8007BEB4) {
            return;
        }
        angles[1] = player->yaw;
        if (dist != 0.0f && dist < gWeaponTable[player->weapon].range * gWeaponTable[player->weapon].range) {
            player->flags |= 0x800000;
        }
    } else if (entry->type == 2) {
        f32 dx, dy, dz;
        Info1EB4 *info = entry->info;
        if (D_8004588C == 2) {
            if (info->unk20 == 0 && info->unk24 == 0) {
                return;
            }
        } else if (info->unk20 == 0) {
            return;
        }
        dx = D_80075568.pos.x - actor->pos.x;
        dy = D_80075568.pos.y - actor->pos.y;
        dz = D_80075568.pos.z - actor->pos.z;
        dist = dx * dx + dy * dy + dz * dz;
        if (dist > D_8007BEB4) {
            return;
        }
        targetWeight = 1.0f;
    } else {
        return;
    }
    getLookAngles(&D_80075568.pos, actor, angles);
    yawOffset = angles[1] - D_80075568.yaw;
    NORM(yawOffset)
    if (yawOffset > 360.0f - D_80044E9C || yawOffset < D_80044E9C) {
        if (D_800752D0 == 0) {
            angles[0] += D_80075568.pitch;
            NORM(angles[0])
            if (gLevelTargetReady != 0 && (gEffectFlags & 0x100)) {
                angles[0] -= 90.0f;
                NORM(angles[0])
                if (!(angles[0] > 335.0f || angles[0] < 25.0f)) {
                    return;
                }
            } else if (!(angles[0] > 315.0f || angles[0] < 45.0f)) {
                return;
            }
        } else {
            pitchOffset = angles[0] + stepHeightState->pitch;
            NORM(pitchOffset)
            if (!(pitchOffset > 340.0f || pitchOffset < 20.0f)) {
                return;
            }
        }
        if (dist != 0.0f && isPositionVisibleToTeam(actor) != 0) {
            if (yawOffset > 180.0f) {
                yawOffset -= 360.0f;
            }
            yawOffset = fabsf(yawOffset);
            score = fabsf((D_80044E9C - yawOffset) / D_80044E9C);
            score = (score + 5.0f) * 0.16666667f;
            dist = 1.0f - dist / D_8007BEB4;
            dist *= (targetWeight * score);
            if (actor == gPendingLockOnTargets[0] || actor == gPendingLockOnTargets[1]) {
                dist *= 0.5f;
            }
            if (dist > D_8007BE74) {
                if (entry->type == 1) {
                    if (D_8004588C != 2) {
                        D_8007BDFC++;
                    } else {
                        D_8007BE18++;
                    }
                    if (sweepActiveObject(&D_80075568.pos, actor, 1.0f, 1) == 0) {
                        D_8007BE74 = dist;
                        gPendingLockOnTargets[D_8004588C] = actor;
                    }
                } else {
                    D_8007BDFC++;
                    if (sweepActiveObject(&D_80075568.pos, actor, 1.0f, 1) == 0) {
                        D_8007BE74 = dist;
                        gPendingLockOnTargets[D_8004588C] = actor;
                    }
                }
            }
        }
    }
}
