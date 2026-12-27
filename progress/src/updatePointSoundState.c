typedef struct {
    s32 state;
    f32 base;
    f32 offset;
    s32 unkC;
    s32 sound;
} Data80258994;

typedef struct {
    u8 pad0[0x18];
    f32 unk18;
    u8 pad1C[8];
    u8 unk24[0x10];
    u8 unk34[0x38];
    Data80258994 *data;
    u8 pad70[0xA];
    s16 unk7A;
} Obj80258994;

typedef struct {
    u8 pad0[8];
    Obj80258994 *obj;
} Arg80258994;

typedef struct {
    u8 pad0[0x16];
    s16 unk16;
} S80075510;

s32 queuePointEffect(void *, s32, s32);
void releaseSoundEntry(s32);
void buildObjectPoseMatrix(void *, void *, void *);
extern f32 gMotionStep;
extern S80075510 *D_80075510;

/* Per-frame state machine for an object's point sound. In state 1 it starts a sound effect when the object's trigger is set; in state 2 it ramps the offset up to its limit, then releases the sound and returns to state 0. Sets the shared D_80075510 flag while the sound plays. */ void updatePointSoundState(Arg80258994 *ctx) {
    Obj80258994 *obj = ctx->obj;
    Data80258994 *data = obj->data;

    switch (data->state) {
    case 0:
        {
            f32 v = obj->unk18;
            data->state = 1;
            data->base = v;
        }
        obj->unk7A = 0;
        break;
    case 1:
        if (obj->unk7A == 1) {
            data->offset = 0.0f;
            data->state = 2;
            obj->unk7A = 0;
            D_80075510->unk16 = 2;
            data->sound = queuePointEffect(obj->unk24, 0x7F, 0x17B);
        }
        break;
    case 2:
        data->offset += gMotionStep * *(f32 *)0x203830;
        if (*(f32 *)0x203834 <= data->offset) {
            data->offset = *(f32 *)0x203834;
            data->state = 0;
            releaseSoundEntry(data->sound);
        }
        D_80075510->unk16 = 2;
        obj->unk18 = data->base + data->offset;
        buildObjectPoseMatrix(&obj->unk18, obj->unk34, obj->unk24);
        break;
    }
}
