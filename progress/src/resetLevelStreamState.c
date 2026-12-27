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

extern s32 levelStreamStarted;
extern s32 D_80059840;
extern s32 D_80059858;
extern s32 D_8005985C;
extern s32 D_80059860;
extern M2C_UNK animSlotIndices;
extern M2C_UNK levelTarget;

/* Clears the level stream flag and copies four saved values from the level target and animation slot records into their stream globals. */ void resetLevelStreamState(void) {
    M2C_UNK *levelTargetPtr;
    M2C_UNK *animSlotPtr;
    levelStreamStarted = 0;
    levelTargetPtr = &levelTarget;
    D_80059858 = M2C_FIELD(levelTargetPtr, s32 *, 0x64);
    D_80059840 = M2C_FIELD(levelTargetPtr, s32 *, 0x80);
    animSlotPtr = &animSlotIndices;
    D_8005985C = M2C_FIELD(animSlotPtr, s32 *, 0x48);
    D_80059860 = M2C_FIELD(animSlotPtr, s32 *, 0x4C);
}
