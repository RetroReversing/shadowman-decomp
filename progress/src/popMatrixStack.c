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

extern s32 gMatrixStackDepth;
extern char gMatrixStack[];

/* Pops the matrix stack: decrements the depth and copies the saved 3x4 matrix into dstMatrix. */ void popMatrixStack(f32 *dstMatrix) {
    s32 *depthPtr;
    f32 *srcEntry;
    char *dstCursor;
    s32 newDepth;
    s32 srcOffset;
    s32 i;
    char *stackBase;

    stackBase = gMatrixStack;

    dstCursor = dstMatrix;
    i = 0;
    depthPtr = &gMatrixStackDepth;
    newDepth = (*depthPtr) - 1;
    srcOffset = newDepth * 4;
    (*depthPtr) = newDepth;
    do {
        srcEntry = (void *) ((srcOffset) + (s32) stackBase);
        srcOffset += 0x100;
        i += 1;
        *(f32 *)dstCursor = *srcEntry;
        dstCursor += 4;
    } while (i < 0xC);
}
