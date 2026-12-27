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

s32 allocZeroedBlock();
extern s32 vertexCount;
extern s32 screenVerts;
extern s32 gVertClipFlags;

/* Allocates the zeroed per-vertex clip-flag buffer (16 bytes per vertex) and the screen-space vertex buffer (6 bytes per vertex) for vertexCount vertices. */ void allocVertexBuffers(void) {
    gVertClipFlags = allocZeroedBlock(vertexCount * 0x10, 2, 0);
    screenVerts = allocZeroedBlock(vertexCount * 6, 2, 0, vertexCount);
}
