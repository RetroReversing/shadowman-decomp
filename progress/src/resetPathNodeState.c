/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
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

M2C_UNK memsetBytes(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
extern M2C_UNK gPathNodeHeader;
extern s32 pathBinItems;
extern s32 pathBinSizes;
extern s32 pathNodeArray;
extern s32 pathNodeCosts;

/* Clears the path-finding node pools: bin count, node array, bin sizes and node costs, and zeroes the 0x14-byte path node header. Always returns 1. */ s32 resetPathNodeState(void) {
    s32 *pathBinSizesPtr;
    s32 *pathNodeCostsPtr;
    s32 *pathNodeArrayPtr;
    if (pathBinItems != 0) {
        pathBinItems = 0;
    }
    pathNodeArrayPtr = &pathNodeArray;
    if ((*pathNodeArrayPtr) != 0) {
        (*pathNodeArrayPtr) = 0;
    }
    pathBinSizesPtr = &pathBinSizes;
    if ((*pathBinSizesPtr) != 0) {
        (*pathBinSizesPtr) = 0;
    }
    pathNodeCostsPtr = &pathNodeCosts;
    if ((*pathNodeCostsPtr) != 0) {
        (*pathNodeCostsPtr) = 0;
    }
    memsetBytes(&gPathNodeHeader, 0, 0x14);
    return 1;
}
