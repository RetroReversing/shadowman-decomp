typedef struct { f32 x, y, z; } Vec3;
typedef struct { f32 cur; f32 total; } Timer;
typedef struct { u8 pad0[0x3E]; s16 count; } Model;
typedef struct { s32 unk0; u8 pad4[4]; s32 unk8; u8 padC[4]; u32 type; u8 pad14[2]; u8 unk16; u8 pad17[0xD]; Timer *timer; } Effect;
typedef struct { u8 pad0[0x10C]; Model *model; } Actor;
extern f32 D_8007DB88[];
s8 *memsetBytes(void *, s32, s32);
f32 randomFloatRange(f32);
f32 randomFloatUpTo(f32);
void transformPointByMatrix(void *, s32, void *, void *);
s32 spawnEffect(s32, Vec3 *, Vec3 *, f32, f32, s32);
void func_802BA2B0(s32, s32, s32);

/* Sparks points of the actor's model as the effect's timer runs down: more points spark as it decays. Other effect kinds use the fallback path. */
void emitDecayingModelSparks(Effect *effect, Actor *actor) {
    if (effect->unk16 == 1) {
        Vec3 offset;
        Vec3 pos;
        Vec3 dir;
        Timer *timer;
        Model *model;
        s32 count;
        s32 i;

        memsetBytes(&offset, 0, sizeof(Vec3));
        memsetBytes(&dir, 0, sizeof(Vec3));
        timer = effect->timer;
        model = actor->model;
        if (timer->cur > 0.0f) {
            if (model != NULL) {
                count = model->count - timer->cur * model->count / timer->total;
                if (count < 0) {
                    count = 0;
                }
                if (count > model->count) {
                    count = model->count;
                }
                for (i = 0; i < count; i++) {
                    dir.x = randomFloatRange(2.0f);
                    dir.y = randomFloatUpTo(2.0f);
                    dir.z = randomFloatRange(2.0f);
                    transformPointByMatrix(model, i, &offset, &pos);
                    switch (effect->type) {
                    case 1:
                        spawnEffect(0x4B, &pos, &dir, randomFloatUpTo(8.0f) + 1.4f, randomFloatUpTo(0.1f) + 0.2f, 1);
                        break;
                    case 2:
                    case 3:
                        spawnEffect(3, &pos, &dir, randomFloatUpTo(8.0f) + 1.4f, randomFloatUpTo(0.1f) + 0.2f, 1);
                        break;
                    }
                }
            }
            timer->cur -= D_8007DB88[1];
        }
    } else {
        func_802BA2B0(4, effect->unk0, effect->unk8);
    }
}
