/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 playPositionalSound();
s32 findFreeFragSlot();
s32 recordObjImpact();
extern s32 activeTeam;
extern void *activeSkin;
extern s32 gLightStamp;
extern s32 gFragPool;

typedef struct { s16 f0; u8 pad_2[0x2]; f32 f4; f32 f8; f32 fC; f32 f10; f32 f14; f32 f18; s8 f1C; u8 f1D; u8 f1E; u8 pad_1F[0x1]; f32 f20; f32 f24; f32 f28; u8 pad_2C[0x4]; s32 f30; u8 pad_34[0x14]; f32 f48; } PtrRec_var_v1;

/* Called when a fragment's target object is hit (state 1 or 0x7F). On the first hit it records
 * the impact and plays a sound; then, for the active team, it claims a fragment slot aimed at
 * the target unless one already points at this fragment. */
void handleFragmentObjectHit(void *fragment) {
    f32 initScale;
    s16 targetState;
    s32 slotIndex;
    void **slotPtr;
    void *target;
    void *fragRec;
    f32 savedZ;

    target = (*(void **)((s8 *)fragment + 8));
    targetState = (*(s16 *)((s8 *)target + 0x7A));
    if ((targetState == 1) || (targetState == 0x7F)) {
        if (targetState != 0x7F) {
            recordObjImpact(target, 0x7F);
            (*(s16 *)((s8 *)target + 0x7A)) = 0x7F;
            playPositionalSound(-1, target + 0x24, 0);
        }
        slotPtr = (*(void ***)((s8 *)target + 0x6C));
        if (((*(s8 *)((s8 *)target + 0x71)) == activeTeam) && (gFragPool == (*(s32 *)((s8 *)activeSkin + 0x10)))) {
            fragRec = *slotPtr;
            if ((fragRec == NULL) || ((*(s32 *)((s8 *)fragRec + 0x2C)) != fragment)) {
                slotIndex = findFreeFragSlot();
                if (slotIndex != -1) {
                    initScale = *(f32 *)0x202D80;
                    fragRec = gFragPool + (slotIndex * 0x5C);
                    *slotPtr = fragRec;
                    (*(void **)((s8 *)fragRec + 0x2C)) = fragment;
                    ((PtrRec_var_v1 *) fragRec)->f18 = initScale;
                    ((PtrRec_var_v1 *) fragRec)->f48 = initScale;
                    ((PtrRec_var_v1 *) fragRec)->f20 = (f32) ((PtrRec_var_v1 *) fragRec)->f4;
                    ((PtrRec_var_v1 *) fragRec)->f24 = (f32) ((PtrRec_var_v1 *) fragRec)->f8;
                    ((PtrRec_var_v1 *) fragRec)->f28 = (f32) ((PtrRec_var_v1 *) fragRec)->fC;
                    ((PtrRec_var_v1 *) fragRec)->f4 = *(f32 *)((s8 *)target + 0x24);
                    ((PtrRec_var_v1 *) fragRec)->f8 = *(f32 *)((s8 *)target + 0x28) - *(f32 *)0x202D84;
                    savedZ = *(f32 *)((s8 *)target + 0x2C);
                    ((PtrRec_var_v1 *) fragRec)->f14 = *(f32 *)0x202D88;
                    ((PtrRec_var_v1 *) fragRec)->f10 = *(f32 *)0x202D8C;
                    ((PtrRec_var_v1 *) fragRec)->f0 = 6;
                    ((PtrRec_var_v1 *) fragRec)->f1C = 0x78;
                    ((PtrRec_var_v1 *) fragRec)->f1D = 0xC4;
                    ((PtrRec_var_v1 *) fragRec)->f1E = 0xFF;
                    ((PtrRec_var_v1 *) fragRec)->fC = savedZ;
                    goto block_10;
                }
            } else {
block_10:
                ((PtrRec_var_v1 *) fragRec)->f30 = (s32) (gLightStamp + 1);
            }
        }
    }
}
