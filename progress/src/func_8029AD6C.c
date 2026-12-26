f32 randomFloatUpTo(f32);
s32 func_8025DAB8(void *, void *);
s32 func_8025DD7C(void *, s32, s32, s32);
s32 effectGetHandle(s32);
s32 func_802968C0(s32, s32);
s32 func_802973F4(void *, f32);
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
extern S8007DB78 effectClock;
extern S80075568 effectTarget;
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
void func_8029AD6C(S8029AD6C *arg0) {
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
    arg0->unk30[0] = arg0->unk30[0] * *(f32 *)0x215B20;
    arg0->unk30[1] = arg0->unk30[1] * *(f32 *)0x215B20;
    arg0->unk30[2] = arg0->unk30[2] * *(f32 *)0x215B20;
    temp = arg0->unk54 - effectClock.unk14;
    arg0->unk54 = temp;
    if (temp <= 0.0f) {
        arg0->unk54 = 0.0f;
    }
    arg0->unk24[0] = arg0->unk24[0] + (arg0->unk30[0] * effectClock.unk14);
    arg0->unk24[1] = arg0->unk24[1] + (arg0->unk30[1] * effectClock.unk14);
    arg0->unk24[2] = arg0->unk24[2] + (arg0->unk30[2] * effectClock.unk14);
    if (arg0->unk6C == 0x1A) {
        if (func_802973F4(arg0, 0.57f) & 0xFF) {
            arg0->unk18[1] = arg0->unk18[1] - (effectClock.unk14 * *(f32 *)0x215B24);
        }
        dx = arg0->pos[0] - effectTarget.unk24;
        loc.vecA0[0] = dx;
        dy = (arg0->pos[1] - effectTarget.unk28) - *(f32 *)0x215B28;
        loc.vecA0[1] = dy;
        dz = arg0->pos[2] - effectTarget.unk2C;
        loc.vecA0[2] = dz;
        if (((dx * dx) + (dy * dy) + (dz * dz)) < *(f32 *)0x215B2C) {
            c30 = *(f32 *)0x215B30;
            arg0->unk18[0] = arg0->unk18[0] + (effectTarget.unk0C * (randomFloatUpTo(c30) + c30));
            arg0->unk18[1] = arg0->unk18[1] + (randomFloatUpTo(*(f32 *)0x215B34) + *(f32 *)0x215B38);
            arg0->unk18[2] = arg0->unk18[2] + (effectTarget.unk14 * (randomFloatUpTo(c30) + c30));
            playSpiritSound(arg0, 0x28);
        }
    } else if (func_802973F4(arg0, 0.4f) & 0xFF) {
        arg0->unk18[1] = arg0->unk18[1] - (effectClock.unk14 * *(f32 *)0x215B3C);
    }
    if ((arg0->unk73 == 0) && (arg0->unk54 <= *(f32 *)0x215B40)) {
        temp44 = *(f32 *)0x215B44;
        arg0->unk73++;
        arg0->unk50 = temp44;
        arg0->unk54 = temp44;
    }
    temp_v0 = func_802968C0(arg0->unk6C, arg0->unk58);
    if (temp_v0 != 0) {
        temp_v0_2 = effectGetHandle(((S8002C63C *)((u8 *)&effectPartTexTable + (arg0->unk6C * 0x10)))->unk08);
        loc.f90 = temp_v0_2;
        if (temp_v0_2 != 0) {
            *(Vec3_8029 *)loc.pos = *(Vec3_8029 *)arg0->pos;
            loc.f74 = temp_v0;
            *(Vec3_8029 *)loc.vel = *(Vec3_8029 *)arg0->unk24;
            loc.f7C = 0;
            loc.f78 = 0;
            loc.f40 = arg0->unk4C;
            loc.f80 = 0xFF;
            func_8025DAB8(&loc.vel, &loc.field44);
            var_a2 = 4;
            if (arg0->unk73 == 1) {
                t = (arg0->unk54 / arg0->unk50) * *(f32 *)0x215B48;
                if (!(*(f32 *)0x215B4C <= t)) {
                    tmp = (s32)t;
                } else {
                    tmp = (s32)(t - *(f32 *)0x215B4C) | 0x80000000;
                }
                loc.fB0 = tmp;
                loc.f80 = ((u8 *)&loc.fB0)[3];
                var_a2 = 6;
            }
            func_8025DD7C(loc.field10, 2, var_a2, -1);
        }
    }
}

