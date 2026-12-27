typedef struct { f32 x, y, z; } V3_73A60;
typedef struct { u8 pad0[0x24]; V3_73A60 pos; } P_73A60;
typedef struct { u8 pad0[0x40]; u8 type; u8 pad41[0x97]; f32 floorY; s32 surf; s16 kind; } G_73A60;
typedef struct { u8 pad0[0x30]; f32 f30; u8 pad34[4]; f32 f38; u8 pad3C[0x30]; } E_73A60;
typedef struct { u8 pad0[2]; u8 kind; u8 pad3[5]; u16 idx; } T_73A60;
typedef struct { u8 pad0[0x1C]; s32 base; } M_73A60;
typedef struct { u8 pad0[0x78]; s32 hit; u8 pad7C[8]; f32 y; u8 pad88[4]; M_73A60 *mesh; T_73A60 *tri; } H_73A60;
extern P_73A60 *gPlayerMotion;
extern G_73A60 *gPlayerActor;
extern E_73A60 gWeaponTable[];
extern H_73A60 gSweepState;
extern void sweepSegmentFiltered(V3_73A60 *, V3_73A60 *, f32);
extern void copyPlayerMotionPosToActor(void);
/* Drops a probe from the player's chest down to probePos.y, records the floor surface under the player, and snaps the player's feet to the floor. Returns the floor height. */
f32 findPlayerFloorY(V3_73A60 probePos) {
    V3_73A60 start;
    V3_73A60 end;
    f32 floorY;
    start = gPlayerMotion->pos;
    start.y += gWeaponTable[gPlayerActor->type].f38;
    end.x = start.x;
    end.y = probePos.y - *(f32 *)0x214138;
    end.z = start.z;
    sweepSegmentFiltered(&start, &end, 1.0f);
    if (gSweepState.hit != 0) {
        s32 type = gPlayerActor->type;
        f32 hitY = gSweepState.y;
        gPlayerActor->surf = gSweepState.mesh->base + gSweepState.tri->idx * 16;
        gPlayerActor->floorY = gSweepState.y;
        floorY = hitY - gWeaponTable[type].f30;
        gPlayerActor->kind = gSweepState.tri->kind;
        gPlayerMotion->pos.y = floorY;
        copyPlayerMotionPosToActor();
    } else {
        gPlayerActor->surf = 0;
        floorY = *(f32 *)0x21413C;
        gPlayerActor->floorY = floorY;
    }
    return floorY;
}
