typedef struct { f32 x, y, z; } V3_8028C0E8;
typedef struct { u8 pad0[0x24]; V3_8028C0E8 pos; } Obj_8028C0E8;
typedef struct { u8 pad0[0x40]; u8 unk40; u8 pad41[0x6F]; f32 unkB0; } Unk_8028C0E8;
typedef struct { u8 pad0[0x30]; f32 unk30; u8 pad34[0x38]; } Ent_8028C0E8;
typedef struct { u8 pad0[0x78]; s32 unk78; u8 pad7C[8]; f32 unk84; } State_8028C0E8;
void sweepSegmentWithFilter(V3_8028C0E8 *, V3_8028C0E8 *, f32, s32);
void func_8026F8E8(V3_8028C0E8, V3_8028C0E8, s32, s32, s32);
extern Obj_8028C0E8 *gPlayerMotion;
extern State_8028C0E8 gSweepState;
extern Unk_8028C0E8 *gPlayerActor;
extern Ent_8028C0E8 gWeaponTable[];

/* Sweeps down from the player's position to find the ground, then sets the player's ground height from the hit, or from a default when nothing is hit. */
void updatePlayerGroundHeight(void) {
    V3_8028C0E8 end;
    V3_8028C0E8 start;

    start.x = gPlayerMotion->pos.x;
    start.y = gPlayerMotion->pos.y + *(f32 *)0x215338;
    start.z = gPlayerMotion->pos.z;
    end.x = start.x;
    end.y = start.y + *(f32 *)0x21533C;
    end.z = start.z;
    sweepSegmentWithFilter(&start, &end, 10.0f, 1);
    func_8026F8E8(start, end, 0xFF, 0, 0xFF);
    if (gSweepState.unk78 == 1 && gSweepState.unk84 > 0.0f) {
        gPlayerActor->unkB0 = gSweepState.unk84 - gWeaponTable[gPlayerActor->unk40].unk30;
    } else {
        gPlayerActor->unkB0 = *(f32 *)0x215340;
    }
}
