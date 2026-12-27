typedef struct { f32 x, y, z; } VecBDA0;
typedef struct {
    u8 pad00[0x24];
    VecBDA0 pos;
    u8 pad30[4];
    f32 mtx[9];
} ObjBDA0;
typedef struct {
    u8 pad00[0x40];
    u8 type;
    u8 pad41[7];
    s32 flags;
    u8 pad4C[0x44];
    u16 unk90;
} StateBDA0;
typedef struct {
    u8 pad00[0x38];
    f32 height;
    u8 radius;
    u8 pad3D[0x2F];
} InfoBDA0;
void mtxMulPoint(f32, f32, f32, VecBDA0 *, f32 *);
s32 sweepActiveObject(VecBDA0 *, VecBDA0 *, f32, s32);
extern InfoBDA0 gWeaponTable[];
extern s32 sweepStartOnlyMode;
extern ObjBDA0 *gPlayerMotion;
extern s32 sweepHitFlag;
extern StateBDA0 *gPlayerActor;
extern VecBDA0 playerSavedPos;

/* While the player's weapon is active, sweeps from the player's position out along its matrix by the weapon's radius; on a hit or when flag 8 is set, snaps the player to playerSavedPos. */
void sweepPlayerWeapon(void) {
    VecBDA0 sweepStart;
    VecBDA0 sweepEnd;
    f32 weaponRadius;

    if (gPlayerActor->unk90 != 0) {
        sweepStart.x = gPlayerMotion->pos.x;
        sweepStart.z = gPlayerMotion->pos.z;
        sweepStart.y = gPlayerMotion->pos.y + gWeaponTable[gPlayerActor->type].height;
        weaponRadius = gWeaponTable[gPlayerActor->type].radius;
        mtxMulPoint(0.0f, 0.0f, weaponRadius, &sweepEnd, gPlayerMotion->mtx);
        sweepEnd.x += sweepStart.x;
        sweepEnd.y += sweepStart.y;
        sweepEnd.z += sweepStart.z;
        sweepStartOnlyMode = 1;
        sweepActiveObject(&sweepStart, &sweepEnd, weaponRadius, 3);
        sweepStartOnlyMode = 0;
        if (sweepHitFlag == 1 || (gPlayerActor->flags & 8)) {
            gPlayerMotion->pos = playerSavedPos;
        }
    }
}
