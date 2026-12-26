typedef struct { f32 x, y, z; } V738C8;
typedef struct { char pad0[0x3E]; u8 unk3E; char pad3F; u8 unk40; char pad41[7]; s32 unk48; char pad4C[0x40]; f32 unk8C; } P738C8;
typedef struct { f32 a, b, c, d; } E738C8;
typedef struct { char pad0[0x1C]; E738C8 *unk1C; } M738C8;
typedef struct { char pad0[8]; u16 unk8; } T738C8;
typedef struct { char pad0[0x78]; s32 type; f32 dist; f32 pos[3]; M738C8 *unk8C; T738C8 *unk90; s32 unk94; s32 unk98; } C738C8;
typedef struct { char pad0[0x30]; f32 unk30; char pad34[0x38]; } K738C8;
typedef struct { char pad0[0x28]; f32 unk28; } Q738C8;
void vecNormalize(f32 *);
void func_802403F8(f32 *, f32 *, s32, s32);
extern K738C8 gWeaponTable[];
extern Q738C8 *gPlayerMotion;
extern C738C8 sweepState;
extern f32 D_8007AFE4;
extern P738C8 *gPlayerActor;

f32 func_802738C8(V738C8 pos, f32 dx, f32 dz)
{
    f32 start[3];
    f32 end[3];
    C738C8 *c;

    start[0] = dx;
    start[1] = 0.0f;
    start[2] = dz;
    vecNormalize(start);
    start[0] *= gPlayerActor->unk3E;
    start[2] *= gPlayerActor->unk3E;
    start[0] += pos.x;
    start[1] += pos.y + D_8007AFE4;
    start[2] += pos.z;
    end[0] = start[0];
    end[1] = pos.y - *(f32 *)0x21412C;
    end[2] = start[2];
    if (gPlayerActor->unk48 & 0x40000) {
        func_802403F8(start, end, 0x40A00000, 7);
    } else {
        func_802403F8(start, end, 0x40A00000, 3);
    }
    gPlayerActor->unk8C = *(f32 *)0x214130;
    c = &sweepState;
    if (c->type == 1 && c->unk98 == 0) {
        gPlayerActor->unk8C = -c->unk8C->unk1C[c->unk90->unk8].b;
        return c->pos[1] - gWeaponTable[gPlayerActor->unk40].unk30;
    }
    return gPlayerMotion->unk28 - *(f32 *)0x214134;
}
