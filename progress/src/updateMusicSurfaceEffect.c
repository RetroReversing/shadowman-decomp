typedef struct { u8 pad0[4]; u16 flags; u8 pad6[0x32]; } EntE094;
typedef struct { u8 pad0[4]; s16 index; u8 pad6[0x2A]; EntE094 *list; } MgrE094;
typedef struct { u8 pad0[0x1C]; void *type; } InfoE094;
typedef struct { s32 kind; } DataE094;
typedef struct { u8 pad0[0x24]; f32 pos[3]; u8 pad30[0x3C]; DataE094 *data; } ObjE094;
typedef struct { u8 pad0[8]; ObjE094 *obj; InfoE094 *info; } ArgE094;
u32 randomInt(void);
void spawnSurfaceEffect(f32, void *, s32, s32);
extern u8 D_24D44C[];
extern s32 musicTime;
extern s32 lastMusicEffectTime;
extern MgrE094 animSlotIndices;
extern s32 sweepDrawGroup;

/* Once every 30 music ticks, spawns a surface effect at the object with a random spread; skipped while the current effect is flagged 0x40 in an unsuitable mode, and for the surface type in D_24D44C. */
void updateMusicSurfaceEffect(ArgE094 *args) {
    ObjE094 *obj = args->obj;
    s32 spread = (s32)randomInt() % 8;

    if ((animSlotIndices.list[animSlotIndices.index].flags & 0x40) && sweepDrawGroup != 0 && sweepDrawGroup != 5) {
        return;
    }
    if (args->info->type == D_24D44C && obj->data->kind < 2 && obj->data->kind >= 0) {
        return;
    }
    if (musicTime > lastMusicEffectTime + 30 || musicTime < lastMusicEffectTime) {
        lastMusicEffectTime = musicTime;
        spawnSurfaceEffect((f32)(spread * 100), obj->pos, 0, -1);
    }
}
