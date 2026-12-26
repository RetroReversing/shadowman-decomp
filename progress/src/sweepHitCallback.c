typedef struct { f32 x, y, z; } Vec_A95CC;
typedef struct {
    u8 pad0[0x2C];
    f32 unk2C;
    f32 unk30;
    u8 pad34[0x1C];
    u8 flags;
    u8 pad51[3];
    Vec_A95CC pos;
} Obj_A95CC;
typedef struct { u8 pad[0x6C]; s32 unk6C; } Sub_A95CC;
typedef struct { u8 pad[8]; Sub_A95CC *sub; } Msg_A95CC;
f32 randomFloatRange(f32);
f32 randomFloatUpTo(f32);
void *spawnEffect(s32, Vec_A95CC *, void *, f32, f32, s32);
void playTableSound(Obj_A95CC *, s32);
void runSweepHandler(Obj_A95CC *, Msg_A95CC *);
void updateSweepHitState(s32, Sub_A95CC *, Obj_A95CC *);
extern u8 effectSourcePoints[];
extern u8 D_8007BD5C;

/* Sweep-hit callback: applies the hit's state change, spawns impact particles (a burst plus scattered puffs when not blocked), and plays the impact sound once per object. */ void sweepHitCallback(Obj_A95CC *hitObj, s32 hitType, Msg_A95CC *hitInfo) {
    u32 scatterIndex;
    Vec_A95CC scatterPos;

    if (hitType == 2) {
        runSweepHandler(hitObj, hitInfo);
        if (D_8007BD5C != 1) {
            hitObj->unk30 = 0.0f;
        }
    } else {
        if (hitType == 1) {
            updateSweepHitState(hitInfo->sub->unk6C, hitInfo->sub, hitObj);
            if (D_8007BD5C != 1) {
                hitObj->unk30 = hitObj->unk2C = 0.0f;
            }
        } else {
            if (hitType == 0) {
                if (D_8007BD5C != 1) {
                    hitObj->unk30 = hitObj->unk2C = 0.0f;
                }
            }
        }
    }
    if (D_8007BD5C == 1) {
        f32 lifetime = randomFloatUpTo(3.0f);
        f32 scaleBase = 0.25f;
        lifetime += 2.0f;
        spawnEffect(0x40, &hitObj->pos, effectSourcePoints, lifetime, randomFloatUpTo(scaleBase) + scaleBase, 1);
    } else {
        f32 scatterRange = 75.0f;
        f32 scale = 0.15f;
        f32 scatterSize = 2.0f;
        f32 baseScale;
        spawnEffect(0x40, &hitObj->pos, effectSourcePoints, 8.0f, randomFloatUpTo(scale) + scale, 1);
        baseScale = scale;
        for (scatterIndex = 0; scatterIndex < 6; scatterIndex++) {
            scatterPos = hitObj->pos;
            scatterPos.x += randomFloatRange(scatterRange);
            scatterPos.y += randomFloatRange(scatterRange);
            scatterPos.z += randomFloatRange(scatterRange);
            scale = randomFloatUpTo(4.0f) + scatterSize;
            spawnEffect(0x40, &scatterPos, effectSourcePoints, scale, randomFloatUpTo(0.45f) + baseScale, 1);
        }
    }
    if (!(hitObj->flags & 4)) {
        playTableSound(hitObj, 0x32);
        hitObj->flags |= 4;
    }
}
