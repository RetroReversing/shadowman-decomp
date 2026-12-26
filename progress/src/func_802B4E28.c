typedef struct { f32 x, y, z; } Vec;
typedef struct { u8 pad[0x2C]; f32 max, cur; u8 pad34[0x20]; Vec pos; } Obj;
typedef struct { u8 pad[8]; f32 f8; f32 fC; f32 f10; } Def;
f32 randomFloatRange(f32); void releaseProjectile(Obj *); void updateCollisionOwner(Obj *); void func_802A7E94(Vec *, s32 *, f32, u32, s32, s32, s32);
extern Def *D_217C14; extern s32 effectSourcePoints; extern Vec *stepHeightState; extern f32 effectAmountRate;
void func_802B4E28(Obj *o) {
    Def *d; f32 a, b;
    updateCollisionOwner(o);
    d = D_217C14; a = d->f10; b = d->f8;
    stepHeightState->x += randomFloatRange(20.0f);
    stepHeightState->y += randomFloatRange(20.0f);
    stepHeightState->z += randomFloatRange(20.0f);
    func_802A7E94(&o->pos, &effectSourcePoints, b - o->cur / o->max * b, (u32) (a / o->max), 1, 0x21, 0);
    o->cur -= effectAmountRate;
    if (o->cur <= 0.0f) { o->cur = 0.0f; }
    if (o->cur <= 0.0f) { releaseProjectile(o); }
}
