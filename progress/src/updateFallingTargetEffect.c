typedef struct { f32 x, y, z; } Vec3_8029D2F8;
typedef struct {
    Vec3_8029D2F8 pos;
    u8 padC[0x18];
    Vec3_8029D2F8 vel;
    u8 pad30[0x1C];
    f32 unk4C;
    f32 unk50;
    f32 unk54;
    u8 pad58[0x1B];
    s8 state;
} Obj_8029D2F8;
typedef struct {
    u8 pad0[0x18];
    Vec3_8029D2F8 vel;
    Vec3_8029D2F8 pos;
    f32 unk30;
    u8 pad34[0x30];
    s32 unk64;
    s32 unk68;
    s32 unk6C;
    u8 unk70;
    u8 pad71[0xF];
    s32 unk80;
    u8 pad84[0xC];
} Rec_8029D2F8;
typedef struct { u8 pad[0x14]; f32 unk14; } Time_8029D2F8;
typedef struct { s32 pad; f32 step; } Step_8029D2F8;
typedef struct { u8 pad[0x24]; Vec3_8029D2F8 pos; } Cam_8029D2F8;
extern Time_8029D2F8 pendingLevel;
extern Step_8029D2F8 D_8007DB88;
extern Cam_8029D2F8 levelTarget;
extern s32 D_8002C6C4;
void playStepperSound();
s32 effectGetHandle(s32);
s32 effectSampleTexture(s32, f32);
void setEntryFillValue(u8, s32, s32, s32);
void drawEffectObject(void *, s32, s32, s32);

/* Moves a falling object toward the level target until it arrives, then lets it drop and fade while drawing its effect. */
void updateFallingTargetEffect(Obj_8029D2F8 *obj)
{
    Rec_8029D2F8 effectRec;
    Vec3_8029D2F8 delta;

    if (obj->state == 0) {
        obj->vel.y += D_8007DB88.step * *(f32 *)0x215CB4;
        delta.x = obj->pos.x - levelTarget.pos.x;
        delta.y = obj->pos.y - levelTarget.pos.y;
        delta.z = obj->pos.z - levelTarget.pos.z;
        if (delta.x * delta.x + delta.y * delta.y + delta.z * delta.z < *(f32 *)0x215CB8) {
            playStepperSound();
            obj->state++;
        }
    } else {
        obj->vel.y += pendingLevel.unk14 * *(f32 *)0x215CBC;
        obj->unk4C += pendingLevel.unk14 * *(f32 *)0x215CC0;
        obj->unk54 -= pendingLevel.unk14;
        if (obj->unk54 <= 0.0f) {
            obj->unk54 = 0.0f;
        }
    }
    effectRec.unk80 = effectGetHandle(D_8002C6C4);
    if (effectRec.unk80 != 0) {
        u32 alpha;
        s32 drawMode;

        effectRec.pos = obj->pos;
        effectRec.vel = obj->vel;
        effectRec.unk64 = effectSampleTexture(8, 0.0f);
        effectRec.unk6C = 0;
        effectRec.unk68 = 0;
        effectRec.unk30 = obj->unk4C;
        effectRec.unk70 = 0xFF;
        if (obj->state != 0) {
            f32 fade = obj->unk54 / obj->unk50 * *(f32 *)0x215CC4;
            f32 fadeLimit = *(f32 *)0x215CC8;
            drawMode = 6;
            if (!(fadeLimit <= fade)) {
                alpha = (s32)fade;
            } else {
                alpha = (s32)(fade - fadeLimit) | 0x80000000;
            }
        } else {
            alpha = 0xFF;
            drawMode = 4;
        }
        setEntryFillValue(alpha, 0xFF, 0xFF, 0xFF);
        drawEffectObject(&effectRec, 4, drawMode, 0);
    }
}
