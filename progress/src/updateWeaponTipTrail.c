typedef struct { s32 x, y, z; } V3;
s32 spawnSurfaceEffectOnHit(V3 *, void *, float);
s32 transformPointByMatrix(s32, s32, s32 *, V3 *);
extern u8 *gPlayerActor;
extern u8 *gPlayerWeaponState;

/* Transforms the weapon tip into world space and, while the weapon is not yet marked, spawns a surface effect when the tip has moved far enough from its last position; then stores the new tip position. */ void updateWeaponTipTrail(void) {
    s32 tipOffset[3];
    V3 tipPos;
    f32 dx, dy, dz;
    tipOffset[0] = 0;
    tipOffset[1] = 0;
    *(f32 *)&tipOffset[2] = *(f32 *)0x214CDC;
    transformPointByMatrix(*(s32 *)(gPlayerActor + 0x10C), 0x13, tipOffset, &tipPos);
    if (gPlayerWeaponState[0x66] == 0) {
        dx = *(f32 *)&tipPos.x - *(f32 *)(gPlayerWeaponState + 0x144);
        dy = *(f32 *)&tipPos.y - *(f32 *)(gPlayerWeaponState + 0x148);
        dz = *(f32 *)&tipPos.z - *(f32 *)(gPlayerWeaponState + 0x14C);
        if (*(f32 *)0x214CE0 < dx * dx + dy * dy + dz * dz) {
            if (spawnSurfaceEffectOnHit(&tipPos, gPlayerWeaponState + 0x144, 27.000002f) & 0xFF) {
                gPlayerWeaponState[0x66] = 1;
            }
        }
    }
    *(V3 *)(gPlayerWeaponState + 0x144) = tipPos;
}
