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

extern M2C_UNK cameraViewFrom;
extern M2C_UNK cameraViewTo;

/* Fills the from and to camera view records: each gets a node index at +0x14, an offset at +0x10 and a blend value at +0xC. */
void setCameraViewPair(s32 fromNode, s32 toNode, s32 fromOffset, s32 toOffset, f32 fromBlend, f32 toBlend) {
    M2C_UNK *fromView;
    M2C_UNK *toView;
    fromView = &cameraViewFrom;
    M2C_FIELD(fromView, s32 *, 0x14) = fromNode;
    M2C_FIELD(fromView, s32 *, 0x10) = fromOffset;
    toView = &cameraViewTo;
    M2C_FIELD(toView, s32 *, 0x14) = toNode;
    M2C_FIELD(toView, s32 *, 0x10) = toOffset;
    M2C_FIELD(fromView, f32 *, 0xC) = fromBlend;
    M2C_FIELD(toView, f32 *, 0xC) = toBlend;
}
