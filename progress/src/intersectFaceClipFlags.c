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

extern s32 gVertClipFlags;

/* Returns the bitwise AND of the clip flags of every vertex in the face; a nonzero result means the face's vertices share a clip plane. */ s32 intersectFaceClipFlags(void *mesh, void *face) {
    s32 i;
    s32 mask;
    char *vertexRef;
    u8 count;

    mask = 0xFF;
    i = 0;
    count = M2C_FIELD(face, u8 *, 0);
    vertexRef = M2C_FIELD(mesh, s32 *, 0x20) + (M2C_FIELD(face, u16 *, 6) * 6);
    if (count != 0) {
        do {
            i += 1;
            mask &= M2C_FIELD(((*(u16 *)vertexRef * 0x10) + gVertClipFlags), s32 *, 0xC);
            vertexRef += 6;
        } while (i < (s32) count);
    }
    return mask;
}
