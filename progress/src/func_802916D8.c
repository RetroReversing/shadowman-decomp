/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

s32 updateEntryAim(s32, s32, s32, s32 *, s32, s32, f32); /* extern */
extern s32 gPlayerMotion;
extern s32 stepperSoundPos;
extern void *gPlayerActor;
extern f32 D_8007B268;
extern f32 D_8007B264;
extern f32 D_8007B26C;

void func_802916D8(void) {
    void **__base_D_8007AFF8;
    s32 *__base_D_8006A4FC;
    __base_D_8007AFF8 = &gPlayerActor;
    __base_D_8006A4FC = &gPlayerMotion;
    updateEntryAim(7, 0, (*(s32 *)((char *)((*__base_D_8007AFF8)) + 0x10C)), &stepperSoundPos, (*(&gPlayerMotion)) + 0x18, (*__base_D_8006A4FC) + 0x24, D_8007B26C);
    updateEntryAim(8, 0, (*(s32 *)((char *)((*__base_D_8007AFF8)) + 0x10C)), &stepperSoundPos, (*__base_D_8006A4FC) + 0x18, (*__base_D_8006A4FC) + 0x24, D_8007B264);
    updateEntryAim(9, 0, (*(s32 *)((char *)((*__base_D_8007AFF8)) + 0x10C)), &stepperSoundPos, (*__base_D_8006A4FC) + 0x18, (*__base_D_8006A4FC) + 0x24, D_8007B268);
}
