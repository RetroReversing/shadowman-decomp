extern void *gPlayerActor;
extern int gPlayerWeaponState;
extern float D_00214CE4;
void transformPointByMatrix(int, int, float *, int);
void func_80283840(void);
void func_80283940(void) {
    struct { float pad0; float pad1; float value; } sp10;
    sp10.pad0 = 0;
    sp10.value = *(float *)0x214CE4;
    sp10.pad1 = 0;
    transformPointByMatrix(*(int *)((char *)gPlayerActor + 0x10C), 0x13, &sp10.pad0, gPlayerWeaponState + 0x144);
    func_80283840();
}
