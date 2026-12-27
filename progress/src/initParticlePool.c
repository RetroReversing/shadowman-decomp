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

void *allocZeroedBlock(s32, M2C_UNK, M2C_UNK);         /* extern */
extern void *freeParticleList;

/* Allocates a pool of poolCount particle records, links each one to the next through its next pointer at +0x3C, and terminates the list with null in freeParticleList. */ void initParticlePool(s32 poolCount) {
    s32 byteOffset;
    u32 lastIndex;
    u32 poolIndex;
    void *poolStart;
    void *node;

    node = allocZeroedBlock(poolCount * 0x74, 2, 0);
    freeParticleList = node;
    if (poolCount != 1) {
        lastIndex = poolCount - 1;
        poolIndex = 0;
        if (lastIndex != 0) {
            byteOffset = 0x74;
            poolStart = node;
            do {
                M2C_FIELD(node, void **, 0x3C) = (void *) (poolStart + byteOffset);
                byteOffset += 0x74;
                poolIndex += 1;
                node += 0x74;
            } while (poolIndex < lastIndex);
        }
        M2C_FIELD(&((struct { u8 pad[0x74]; } *) freeParticleList)[poolIndex], s32 *, 0x3C) = 0;
        return;
    }
    M2C_FIELD(node, s32 *, 0x3C) = 0;
}
