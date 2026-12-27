typedef struct { u8 pad[0x14]; f32 dt; } Timer_8029C5E4;
typedef struct {
    f32 x, y, z;
    u8 pad_0C[0xC];
    f32 vx, vy, vz;
    u8 pad_24[0x28];
    f32 unk_4C;
    f32 unk_50;
    f32 unk_54;
    f32 unk_58;
} Obj_8029C5E4;
extern Timer_8029C5E4 pendingLevel;
extern s32 gGlowEffectHandle;
extern u8 D_8007BAB4[];
s32 effectGetHandle(s32);
void decayVectorOverTime(void *, f32);
void spriteAddBillboard(f32, f32, f32, f32, f32, f32, s32, s32, s32, s32, s32);

/* Moves one glow sprite under gravity, fades its alpha over its life, and draws it as a billboard. */
void updateGlowSprite(Obj_8029C5E4 *obj) {
    u32 alpha;

    obj->x += obj->vx * pendingLevel.dt;
    obj->y += obj->vy * pendingLevel.dt;
    obj->z += obj->vz * pendingLevel.dt;
    obj->vy -= pendingLevel.dt * *(f32 *)0x215C34;
    decayVectorOverTime(obj, 0.89f);
    obj->unk_54 -= pendingLevel.dt;
    if (obj->unk_54 <= 0.0f) {
        obj->unk_54 = 0.0f;
    }
    gGlowEffectHandle = effectGetHandle(7);
    {
        f32 fadeRatio = obj->unk_54 / obj->unk_50 * *(f32 *)0x215C38;
        f32 limit = *(f32 *)0x215C3C;
        u32 alphaBits;
        if (!(limit <= fadeRatio)) {
            alphaBits = (s32)fadeRatio;
        } else {
            alphaBits = (s32)(fadeRatio - limit) | 0x80000000;
        }
        alpha = alphaBits;
    }
    D_8007BAB4[3] = ((u8 *)&alpha)[3];
    if (gGlowEffectHandle != 0) {
        spriteAddBillboard(obj->x, obj->y, obj->z, obj->unk_4C * *(f32 *)0x215C4C,
                      obj->unk_4C * *(f32 *)0x215C48, *(f32 *)0x215C40,
                      D_8007BAB4[0], D_8007BAB4[1], D_8007BAB4[2], D_8007BAB4[3],
                      gGlowEffectHandle + ({
                          f32 scaleRatio = obj->unk_58;
                          f32 limit = *(f32 *)0x215C44;
                          u32 scaleBits;
                          if (!(limit <= scaleRatio)) {
                              scaleBits = (s32)scaleRatio;
                          } else {
                              scaleBits = (s32)(scaleRatio - limit) | 0x80000000;
                          }
                          scaleBits;
                      }) * 16);
    }
}
