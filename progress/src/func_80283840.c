typedef struct { s32 x, y, z; } V3;
s32 func_8010E8F0(V3 *, void *, float);
s32 transformPointByMatrix(s32, s32, s32 *, V3 *);
extern u8 *gPlayerActor;
extern u8 *gPlayerWeaponState;

void func_80283840(void) {
    s32 sp10[3];
    V3 sp20;
    f32 dx, dy, dz;
    sp10[0] = 0;
    sp10[1] = 0;
    *(f32 *)&sp10[2] = *(f32 *)0x214CDC;
    transformPointByMatrix(*(s32 *)(gPlayerActor + 0x10C), 0x13, sp10, &sp20);
    if (gPlayerWeaponState[0x66] == 0) {
        dx = *(f32 *)&sp20.x - *(f32 *)(gPlayerWeaponState + 0x144);
        dy = *(f32 *)&sp20.y - *(f32 *)(gPlayerWeaponState + 0x148);
        dz = *(f32 *)&sp20.z - *(f32 *)(gPlayerWeaponState + 0x14C);
        if (*(f32 *)0x214CE0 < dx * dx + dy * dy + dz * dz) {
            if (func_8010E8F0(&sp20, gPlayerWeaponState + 0x144, 27.000002f) & 0xFF) {
                gPlayerWeaponState[0x66] = 1;
            }
        }
    }
    *(V3 *)(gPlayerWeaponState + 0x144) = sp20;
}
