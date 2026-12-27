typedef struct { f32 x, y, z; } V3;
typedef struct { u8 pad0[0x12]; u16 h12; } Info;
typedef struct { s32 state; s32 step; s32 count; } Data;
typedef struct { u8 pad0[0x24]; V3 pos; u8 pad30[4]; u8 rot[0x24]; V3 old; Info *info; u8 pad68[4]; Data *data; u8 pad70[8]; s16 f78; s16 f7A; u8 pad7C[2]; u16 f7E; } Obj;
typedef struct { u8 pad0[8]; Obj *obj; } Actor;
s32 playPositionalSound(s32, V3 *, s32);
s16 objectClipTest(Obj *);
void mtxMulPoint(f32, f32, f32, V3 *, void *);
void setGameFlag(s32);
s32 gameFlagIsSet(s32);
void recordObjImpact(Obj *, s32);
extern s32 currentLevel;

/* Drives a platform through its rise: starts the rise on level 4 once flag 0x44 is set, moves it 16 steps, then clips it. */
void updateRisingPlatform(Actor *actor) {
    Obj *platform = actor->obj;
    Data *motion;
    V3 stepOffset;
    V3 soundPos;
    s32 tmp;
    s32 riseSpan;
    s16 mode;

    platform->f78 = 1;
    motion = platform->data;
    platform->f7E &= 0xFFFE;
    if (motion->state == 0 && currentLevel == 4 && gameFlagIsSet(0x44) != 0) {
        recordObjImpact(platform, platform->f7A);
        tmp = platform->info->h12 * 2;
        mtxMulPoint(0.0f, 0.0f, tmp, &stepOffset, platform->rot);
        platform->pos.x += stepOffset.x;
        platform->pos.y += stepOffset.y;
        platform->pos.z += stepOffset.z;
        motion->state = 2;
    }
    mode = platform->f7A;
    if (mode == 1) {
        if (motion->state != mode) {
            switch ((tmp = motion->state)) {
            case 2:
                platform->f7A = tmp;
                break;
            case 0:
                recordObjImpact(platform, 1);
                riseSpan = platform->info->h12 * 2;
                motion->step = riseSpan / 16;
                motion->count = 0;
                motion->state = mode;
                soundPos = platform->pos;
                mtxMulPoint(0.0f, 0.0f, riseSpan * *(f32 *)0x2030B8, &stepOffset, platform->rot);
                soundPos.x += stepOffset.x;
                soundPos.y += stepOffset.y;
                soundPos.z += stepOffset.z;
                playPositionalSound(0x132, &soundPos, 0);
                break;
            }
        } else {
            mtxMulPoint(0.0f, 0.0f, motion->step, &stepOffset, platform->rot);
            platform->pos.x += stepOffset.x;
            platform->pos.y += stepOffset.y;
            platform->pos.z += stepOffset.z;
            if (++motion->count >= 16) {
                motion->state = 2;
                if (currentLevel == 4) {
                    setGameFlag(0x44);
                }
            }
        }
        goto update;
    }
    if (mode == 2) {
    update:
        platform->f78 = objectClipTest(platform);
        platform->f7E |= 1;
    }
    platform->old.x = platform->pos.x;
    platform->old.y = platform->pos.y;
    platform->old.z = platform->pos.z;
}
