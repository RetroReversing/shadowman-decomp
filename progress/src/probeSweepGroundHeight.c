typedef struct { f32 x, y, z; } V738C8;
typedef struct { char pad0[0x3E]; u8 unk3E; char pad3F; u8 unk40; char pad41[7]; s32 unk48; char pad4C[0x40]; f32 unk8C; } P738C8;
typedef struct { f32 a, b, c, d; } E738C8;
typedef struct { char pad0[0x1C]; E738C8 *unk1C; } M738C8;
typedef struct { char pad0[8]; u16 unk8; } T738C8;
typedef struct { char pad0[0x78]; s32 type; f32 dist; f32 pos[3]; M738C8 *unk8C; T738C8 *unk90; s32 unk94; s32 unk98; } C738C8;
typedef struct { char pad0[0x30]; f32 unk30; char pad34[0x38]; } K738C8;
typedef struct { char pad0[0x28]; f32 unk28; } Q738C8;
void vecNormalize(f32 *);
void sweepSegmentWithFilter(f32 *, f32 *, s32, s32);
extern K738C8 gWeaponTable[];
extern Q738C8 *gPlayerMotion;
extern C738C8 gSweepState;
extern f32 D_8007AFE4;
extern P738C8 *gPlayerActor;

/* Probes the ground downward from a point just ahead of the player along (dirX, dirZ) and returns the sweep's ground
 * height; falls back to the player's motion height when no sweep is active. */
f32 probeSweepGroundHeight(V738C8 origin, f32 dirX, f32 dirZ)
{
    f32 probeStart[3];
    f32 probeEnd[3];
    C738C8 *sweep;

    probeStart[0] = dirX;
    probeStart[1] = 0.0f;
    probeStart[2] = dirZ;
    vecNormalize(probeStart);
    probeStart[0] *= gPlayerActor->unk3E;
    probeStart[2] *= gPlayerActor->unk3E;
    probeStart[0] += origin.x;
    probeStart[1] += origin.y + D_8007AFE4;
    probeStart[2] += origin.z;
    probeEnd[0] = probeStart[0];
    probeEnd[1] = origin.y - *(f32 *)0x21412C;
    probeEnd[2] = probeStart[2];
    if (gPlayerActor->unk48 & 0x40000) {
        sweepSegmentWithFilter(probeStart, probeEnd, 0x40A00000, 7);
    } else {
        sweepSegmentWithFilter(probeStart, probeEnd, 0x40A00000, 3);
    }
    gPlayerActor->unk8C = *(f32 *)0x214130;
    sweep = &gSweepState;
    if (sweep->type == 1 && sweep->unk98 == 0) {
        gPlayerActor->unk8C = -sweep->unk8C->unk1C[sweep->unk90->unk8].b;
        return sweep->pos[1] - gWeaponTable[gPlayerActor->unk40].unk30;
    }
    return gPlayerMotion->unk28 - *(f32 *)0x214134;
}
