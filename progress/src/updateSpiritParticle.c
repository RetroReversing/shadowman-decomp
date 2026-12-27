f32 randomFloatUpTo(f32);
s32 buildRotationMatrixFromAngles(void *, void *);
s32 drawEffectObject(void *, s32, s32, s32);
s32 effectGetHandle(s32);
s32 effectSampleTexture(s32, s32);
s32 updateSweptObject(void *, f32);
s32 playSpiritSound(void *, s32);
typedef struct {
    f32 pos[3];
    u8 pad0C[0xC];
    f32 unk18[3];
    f32 unk24[3];
    f32 unk30[3];
    u8 pad3C[0x10];
    f32 unk4C;
    f32 unk50;
    f32 unk54;
    s32 unk58;
    u8 pad5C[0x10];
    s32 unk6C;
    u8 pad70[3];
    s8 unk73;
} S8029AD6C;
typedef struct { u8 pad00[0x14]; f32 unk14; } S8007DB78;
typedef struct { u8 pad00[0x0C]; f32 unk0C; f32 unk10; f32 unk14; u8 pad18[0x0C]; f32 unk24; f32 unk28; f32 unk2C; } S80075568;
typedef struct { u8 pad00[8]; s32 unk08; u8 pad0C[4]; } S8002C63C;
extern S8007DB78 pendingLevel;
extern S80075568 levelTarget;
extern S8002C63C effectPartTexTable;
typedef struct { f32 x; f32 y; f32 z; } Vec3_8029;
typedef struct {
    u8 field10[0x18];
    f32 vel[3];
    f32 pos[3];
    f32 f40;
    u8 field44[0x30];
    s32 f74;
    s32 f78;
    s32 f7C;
    u8 f80;
    u8 pad81[0xF];
    s32 f90;
    u8 pad94[0xC];
    f32 vecA0[3];
    u8 padAC[4];
    s32 fB0;
    u8 padB4[4];
} Locals8029AD6C;

/* Advances one spirit particle: applies its drift and decays its timer, lets
 * the spirit-type 0x1A rise and sparkle near the effect target, and emits its
 * sprite for the frame while the timer runs. */
void updateSpiritParticle(S8029AD6C *spirit) {
    Locals8029AD6C loc;
    f32 temp44;
    f32 c30;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_a2;
    f32 dx;
    f32 dy;
    f32 dz;
    f32 t;
    u32 tmp;
    f32 temp;
    spirit->unk30[0] = spirit->unk30[0] * *(f32 *)0x215B20;
    spirit->unk30[1] = spirit->unk30[1] * *(f32 *)0x215B20;
    spirit->unk30[2] = spirit->unk30[2] * *(f32 *)0x215B20;
    temp = spirit->unk54 - pendingLevel.unk14;
    spirit->unk54 = temp;
    if (temp <= 0.0f) {
        spirit->unk54 = 0.0f;
    }
    spirit->unk24[0] = spirit->unk24[0] + (spirit->unk30[0] * pendingLevel.unk14);
    spirit->unk24[1] = spirit->unk24[1] + (spirit->unk30[1] * pendingLevel.unk14);
    spirit->unk24[2] = spirit->unk24[2] + (spirit->unk30[2] * pendingLevel.unk14);
    if (spirit->unk6C == 0x1A) {
        if (updateSweptObject(spirit, 0.57f) & 0xFF) {
            spirit->unk18[1] = spirit->unk18[1] - (pendingLevel.unk14 * *(f32 *)0x215B24);
        }
        dx = spirit->pos[0] - levelTarget.unk24;
        loc.vecA0[0] = dx;
        dy = (spirit->pos[1] - levelTarget.unk28) - *(f32 *)0x215B28;
        loc.vecA0[1] = dy;
        dz = spirit->pos[2] - levelTarget.unk2C;
        loc.vecA0[2] = dz;
        if (((dx * dx) + (dy * dy) + (dz * dz)) < *(f32 *)0x215B2C) {
            c30 = *(f32 *)0x215B30;
            spirit->unk18[0] = spirit->unk18[0] + (levelTarget.unk0C * (randomFloatUpTo(c30) + c30));
            spirit->unk18[1] = spirit->unk18[1] + (randomFloatUpTo(*(f32 *)0x215B34) + *(f32 *)0x215B38);
            spirit->unk18[2] = spirit->unk18[2] + (levelTarget.unk14 * (randomFloatUpTo(c30) + c30));
            playSpiritSound(spirit, 0x28);
        }
    } else if (updateSweptObject(spirit, 0.4f) & 0xFF) {
        spirit->unk18[1] = spirit->unk18[1] - (pendingLevel.unk14 * *(f32 *)0x215B3C);
    }
    if ((spirit->unk73 == 0) && (spirit->unk54 <= *(f32 *)0x215B40)) {
        temp44 = *(f32 *)0x215B44;
        spirit->unk73++;
        spirit->unk50 = temp44;
        spirit->unk54 = temp44;
    }
    temp_v0 = effectSampleTexture(spirit->unk6C, spirit->unk58);
    if (temp_v0 != 0) {
        temp_v0_2 = effectGetHandle(((S8002C63C *)((u8 *)&effectPartTexTable + (spirit->unk6C * 0x10)))->unk08);
        loc.f90 = temp_v0_2;
        if (temp_v0_2 != 0) {
            *(Vec3_8029 *)loc.pos = *(Vec3_8029 *)spirit->pos;
            loc.f74 = temp_v0;
            *(Vec3_8029 *)loc.vel = *(Vec3_8029 *)spirit->unk24;
            loc.f7C = 0;
            loc.f78 = 0;
            loc.f40 = spirit->unk4C;
            loc.f80 = 0xFF;
            buildRotationMatrixFromAngles(&loc.vel, &loc.field44);
            var_a2 = 4;
            if (spirit->unk73 == 1) {
                t = (spirit->unk54 / spirit->unk50) * *(f32 *)0x215B48;
                if (!(*(f32 *)0x215B4C <= t)) {
                    tmp = (s32)t;
                } else {
                    tmp = (s32)(t - *(f32 *)0x215B4C) | 0x80000000;
                }
                loc.fB0 = tmp;
                loc.f80 = ((u8 *)&loc.fB0)[3];
                var_a2 = 6;
            }
            drawEffectObject(loc.field10, 2, var_a2, -1);
        }
    }
}
