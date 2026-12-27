/* adapted from similar verified C in alEnvmixerNew in PENNY RACERS (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

s32 mixFilterInit();
s32 poolAlloc();
extern s32 D_00111470;
extern s32 D_00111EF8;

/* Initializes an envelope mixer: runs the base setup, allocates its 0x50-byte buffer from the pool, and sets its default field values. */ void initEnvmixer(void *mixer, s32 poolId) {
    mixFilterInit(mixer, &D_00111470, &D_00111EF8, 4);
    (*(s32 *)((char *)(mixer) + 0x14)) = poolAlloc(0, 0, poolId, 1, 0x50);
    (*(s32 *)((char *)(mixer) + 0x38)) = 1;
    (*(s32 *)((char *)(mixer) + 0x48)) = 0;
    (*(s16 *)((char *)(mixer) + 26)) = 1;
    (*(s16 *)((char *)(mixer) + 40)) = 1;
    (*(s16 *)((char *)(mixer) + 0x2E)) = 1;
    (*(s16 *)((char *)(mixer) + 0x1C)) = 1;
    (*(s16 *)((char *)(mixer) + 0x1E)) = 1;
    (*(s16 *)((char *)(mixer) + 0x20)) = 0;
    (*(s16 *)((char *)(mixer) + 0x22)) = 0;
    (*(s16 *)((char *)(mixer) + 0x26)) = 1;
    (*(s16 *)((char *)(mixer) + 0x24)) = 0;
    (*(s16 *)((char *)(mixer) + 0x26)) = 1;
    (*(s16 *)((char *)(mixer) + 0x24)) = 0;
    (*(s32 *)((char *)(mixer) + 0x30)) = 0;
    (*(s32 *)((char *)(mixer) + 0x34)) = 0;
    (*(s16 *)((char *)(mixer) + 0x18)) = 0;
    (*(s32 *)((char *)(mixer) + 0x3C)) = 0;
    (*(s32 *)((char *)(mixer) + 0x40)) = 0;
    (*(s32 *)((char *)(mixer) + 0x44)) = 0;
}
