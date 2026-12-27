typedef struct { u8 pad[0x14]; f32 dt; } Timer_8029D040;
typedef struct {
    f32 x, y, z;
    f32 size;
    u8 pad_10[8];
    f32 vx, vy, vz;
    u8 pad_24[0x28];
    f32 unk_4C;
    f32 unk_50;
    f32 unk_54;
    f32 unk_58;
    u8 pad_5C[0x10];
    s32 unk_6C;
    u8 pad_70[3];
    s8 unk_73;
} Obj_8029D040;
extern Timer_8029D040 pendingLevel;
extern s32 gGlowEffectHandle;
extern u8 D_8007BAB0[];
s32 effectGetHandle(s32);
void spriteAddBillboard(f32, f32, f32, f32, f32, f32, s32, s32, s32, s32, s32);

/* Moves a glow particle under gravity, grows it while its life is running and fades its alpha out, then adds it as a billboard on the glow texture. */
void updateFadingGlowPart(Obj_8029D040 *obj) {
    u32 alpha;

    if (obj->unk_73 == 0) {
        f32 life = obj->unk_50;
        f32 k = *(f32 *)0x215C88;
        f32 t = life - k;
        if (t < obj->unk_54) {
            obj->unk_4C = (k - (obj->unk_54 - t)) * obj->size * *(f32 *)0x215C8C;
        } else {
            obj->unk_4C = obj->size;
            obj->unk_73++;
        }
    }
    obj->unk_54 -= pendingLevel.dt;
    if (obj->unk_54 <= 0.0f) {
        obj->unk_54 = 0.0f;
    }
    obj->x += obj->vx * pendingLevel.dt;
    obj->y += obj->vy * pendingLevel.dt;
    obj->z += obj->vz * pendingLevel.dt;
    obj->vy -= pendingLevel.dt * *(f32 *)0x215C90;
    obj->unk_4C += *(f32 *)0x215C94;
    gGlowEffectHandle = effectGetHandle(obj->unk_6C);
    if (gGlowEffectHandle != 0) {
        {
            f32 x = obj->unk_54 / obj->unk_50 * *(f32 *)0x215C98;
            f32 limit = *(f32 *)0x215C9C;
            u32 t;
            if (!(limit <= x)) {
                t = (s32)x;
            } else {
                t = (s32)(x - limit) | 0x80000000;
            }
            alpha = t;
        }
        D_8007BAB0[3] = ((u8 *)&alpha)[3];
        if (gGlowEffectHandle != 0) {
            spriteAddBillboard(obj->x, obj->y, obj->z, obj->unk_4C * *(f32 *)0x215CA8,
                          obj->unk_4C * *(f32 *)0x215CA8, *(f32 *)0x215CA0,
                          D_8007BAB0[0], D_8007BAB0[1], D_8007BAB0[2], D_8007BAB0[3],
                          gGlowEffectHandle + ({
                              f32 y = obj->unk_58;
                              f32 lim = *(f32 *)0x215CA4;
                              u32 u;
                              if (!(lim <= y)) {
                                  u = (s32)y;
                              } else {
                                  u = (s32)(y - lim) | 0x80000000;
                              }
                              u;
                          }) * 16);
        }
    }
}
