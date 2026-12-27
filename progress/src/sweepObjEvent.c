typedef struct { f32 x, y, z; } SweepVec3;
typedef struct { f32 x, y, z, w; } SweepVec4;
typedef struct { u8 pad0[0x1C]; SweepVec4 *entries; } SweepTable;
typedef struct { u8 pad0[8]; u16 index; } SweepInfo;
typedef struct { SweepTable *table; SweepInfo *info; } SweepCtx;
typedef struct {
    u8 pad0[0x2C];
    f32 timer;
    f32 timerLimit;
    u8 pad34[0x1C];
    u8 flags;
    u8 phase;
    u8 pad52[0x1A];
    SweepVec3 origin;
    u8 pad78[0xC];
    SweepVec3 aimVec;
} SweepObj;
extern SweepVec3 splashVelocity;
void playSweepSlotSound(void *, s32);
void playTableSound(s32, s32);
void runSweepHandler(s32, void *);

/* Sweep object event handler (called through a table): event 0 aims the object at the current sweep entry, events 2 and 3
 * advance its phase, reset its timer and play the sweep sound. */
void sweepObjEvent(SweepObj *obj, s32 event, SweepCtx *ctx) {
    if (event == 3) {
        u8 phase = obj->phase;
        f32 timerValue = *(f32 *)0x216A94;
        obj->phase = phase + 1;
        obj->timerLimit = obj->timer = timerValue;
        obj->aimVec = splashVelocity;
        playTableSound((s32)obj, 0x2D);
    } else if (event == 2) {
        runSweepHandler((s32)obj, ctx);
        {
            f32 timerValue = *(f32 *)0x216A98;
            u8 phase = obj->phase;
            obj->phase = phase + 1;
            obj->timerLimit = obj->timer = timerValue;
        }
        playTableSound((s32)obj, 0x2D);
        obj->aimVec = splashVelocity;
    } else if (event == 0) {
        SweepVec4 *entry = &ctx->table->entries[ctx->info->index];
        obj->aimVec.x = ((f32 (*)(f32, f32))sqrtf)(__builtin_sqrtf(entry->x * entry->x + entry->z * entry->z), -entry->y);
        obj->aimVec.y = ((f32 (*)(f32, f32))sqrtf)(-entry->x, -entry->z);
        obj->aimVec.z = 0.0f;
        obj->flags |= 4;
        obj->origin = splashVelocity;
        playSweepSlotSound(obj, 2);
        {
            u8 phase = obj->phase;
            f32 timerValue = *(f32 *)0x216A9C;
            obj->phase = phase + 1;
            obj->timerLimit = obj->timer = timerValue;
        }
        playTableSound((s32)obj, 0x2D);
    }
}
