extern void *gPlayerActor;
extern int gPlayerWeaponState;
extern float D_00214CE4;
void transformPointByMatrix(int, int, float *, int);
void updateWeaponTipTrail(void);

/* Moves the weapon tip to the local point (0, 0, 20) in the player's weapon matrix, then updates the tip trail. */
void refreshWeaponTip(void) {
    struct { float x; float y; float z; } tipOffset;
    tipOffset.x = 0;
    tipOffset.z = *(float *)0x214CE4;
    tipOffset.y = 0;
    transformPointByMatrix(*(int *)((char *)gPlayerActor + 0x10C), 0x13, &tipOffset.x, gPlayerWeaponState + 0x144);
    updateWeaponTipTrail();
}
