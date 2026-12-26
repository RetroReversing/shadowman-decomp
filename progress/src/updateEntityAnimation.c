typedef struct { f32 x, y, z; } AnimVec;
typedef struct {
    u8 pad00[0x3C];
    u16 flags;
} AnimModel;
typedef struct {
    AnimModel *model;
    u8 pad04[8];
    s32 value;
} AnimFrame;
typedef struct {
    u8 pad00[8];
    u16 end;
} AnimTrackLimit;
typedef struct AnimTrack AnimTrack;
typedef struct {
    u8 pad00[0x10];
    AnimTrackLimit *limit;
} AnimTrackEntry;
typedef struct {
    u32 flags;
    s32 frameTicks;
    s32 frameCount;
    u8 pad0C[4];
    AnimFrame *frames;
    AnimVec drift;
    u8 pad20[4];
    AnimTrackEntry *tracks;
} AnimConfig;
typedef struct {
    s32 frame;
    s32 ticks;
    s32 trackIndex;
    s32 frameMode;
    AnimConfig *config;
    s16 counter;
    u8 backwards;
} AnimState;
typedef struct {
    u32 mode;
    f32 speed;
    AnimTrack *track;
    f32 time;
    AnimVec position;
    AnimVec previous;
    AnimVec delta;
} AnimMotion;
typedef struct {
    u8 pad00[0x18];
    AnimVec drift;
    u8 pad24[0x40];
    AnimModel *model;
    AnimState *anim;
    AnimMotion *motion;
    u8 pad70[0x10];
    s32 frameValue;
} AnimEntity;

extern s32 gFragDecaySteps;
void sampleKeyTrack(AnimTrack *, f32, AnimVec *);
void func_8023B83C(u8 *);
void func_80246834(void *, void *);

#define SAMPLE_MOTION(m) \
    (m)->previous = (m)->position; \
    sampleKeyTrack((m)->track, (m)->time, &(m)->position); \
    (m)->delta.x = (m)->position.x - (m)->previous.x; \
    (m)->delta.y = (m)->position.y - (m)->previous.y; \
    (m)->delta.z = (m)->position.z - (m)->previous.z

/* Advances an entity's drift, frame cycling and motion track each tick, then swaps in the current frame's model and value. */ void updateEntityAnimation(AnimEntity *entity) {
    AnimState *state = entity->anim;
    AnimConfig *config = state->config;
    AnimMotion *motion;
    AnimTrackEntry *entry;
    s32 frame;
    s32 ticks;
    f32 end;

    if (config->flags & 1) {
        entity->drift.x += config->drift.x * gFragVelocityScale;
        entity->drift.y += config->drift.y * gFragVelocityScale;
        entity->drift.z += config->drift.z * gFragVelocityScale;
    }
    if (config->flags & 2) {
        if (state->frameMode != 0) {
            if (state->frameMode == 1) {
                if (config->frameTicks < (state->ticks += gFragDecaySteps)) {
                    state->ticks -= config->frameTicks;
                    if (++state->frame >= config->frameCount) {
                        state->frame -= config->frameCount;
                        state->counter = 0;
                    }
                }
            } else if (state->frameMode == 2) {
                if (config->frameTicks < (state->ticks += gFragDecaySteps)) {
                    state->ticks -= config->frameTicks;
                    frame = ++state->frame;
                    goto clamp_frame;
                }
            } else if (state->frameMode == 3) {
                state->ticks += gFragDecaySteps;
                ticks = 3 * config->frameTicks;
                if (ticks < state->ticks) {
                    state->ticks -= ticks;
                    if (state->backwards) {
                        if (--state->frame < 0) {
                            state->frame = 0;
                        }
                    } else if (++state->frame >= config->frameCount) {
                        state->frame = config->frameCount - 1;
                        state->backwards = 1;
                    }
                }
            }
        } else {
            frame = state->frame;
        clamp_frame:
            if (frame >= config->frameCount) {
                state->frame = config->frameCount - 1;
            }
        }
        config->frames[state->frame].model->flags = entity->model->flags;
        entity->model = config->frames[state->frame].model;
        entity->frameValue = config->frames[state->frame].value;
        func_8023B83C((u8 *)entity);
    }
    if (config->flags & 4) {
        entry = &config->tracks[state->trackIndex];
        motion = entity->motion;
        switch (motion->mode) {
            case 3:
                SAMPLE_MOTION(motion);
                motion->mode = 4;
                state->counter = 0;
                break;
            case 4:
                motion->delta.x = 0.0f;
                motion->delta.y = 0.0f;
                motion->delta.z = 0.0f;
                motion->mode = 0;
                break;
            case 0:
                motion->delta.x = 0.0f;
                motion->delta.y = 0.0f;
                motion->delta.z = 0.0f;
                break;
            case 2:
                motion->time += gFragVelocityScale * motion->speed;
                end = (f32)((s32)entry->limit->end - 10);
                if (end <= motion->time) {
                    motion->time = end;
                    motion->mode = 0;
                    state->counter = 0;
                }
                goto sample;
            case 1:
                motion->time += gFragVelocityScale * motion->speed;
                end = (f32)((s32)entry->limit->end - 10);
                if (end < motion->time) {
                    motion->time = 0.0f;
                    state->counter = 0;
                }
sample:
                SAMPLE_MOTION(motion);
                break;
        }
    }
    func_80246834(state, entity);
}
