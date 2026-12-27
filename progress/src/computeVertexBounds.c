static __inline__ int __repair_inline(s32 a, s32 b) { return a > b; }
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

/* Writes the min and max of the mesh's vertices to bounds as six s16 values: minX, maxX, minY, maxY, minZ, maxZ. */
void computeVertexBounds(void *mesh, void *bounds) {
    f32 minX;
    f32 maxX;
    f32 maxY;
    f32 minY;
    f32 maxZ;
    f32 minZ;
    f32 vx;
    f32 vy;
    f32 vz;
    char *vertex;
    s32 i;
    s32 vertexCount;
    void *next;
    s32 loopCount;

    vertex = (char *)M2C_FIELD(mesh, void **, 0x18);
    i = 1;
    vertexCount = M2C_FIELD(mesh, u16 *, 0x32);
    maxX = (f32) M2C_FIELD(vertex, s16 *, 0);
    minX = maxX;
    maxY = (f32) M2C_FIELD(vertex, s16 *, 2);
    minY = maxY;
    maxZ = (f32) M2C_FIELD(vertex, s16 *, 4);
    minZ = maxZ;
    if ((s32) __repair_inline(vertexCount, 1)) {
        loopCount = vertexCount;
        next = vertex + 4;
        vertex += 6;
        do { {
            vx = (f32) *(s16 *)vertex;
            next += 6;
            if (vx < minX) {
                minX = vx;
            }
            if (maxX < vx) {
                maxX = vx;
            }
            vy = (f32) M2C_FIELD(next, s16 *, -2);
            if (vy < minY) {
                minY = vy;
            }
            if (maxY < vy) {
                maxY = vy;
            }
            vz = (f32) M2C_FIELD(next, s16 *, 0);
            if (vz < minZ) {
                minZ = vz;
            }
            if (maxZ < vz) {
                maxZ = vz;
            }/*__repair_loop_weight*/{{{
            i += 1;}}}
            vertex += 6;
        }
} while (i < (s32) loopCount);
    }
    M2C_FIELD(bounds, s16 *, 0) = (s16) (s32) minX;
    M2C_FIELD(bounds, s16 *, 4) = (s16) (s32) minY;
    M2C_FIELD(bounds, s16 *, 8) = (s16) (s32) minZ;
    M2C_FIELD(bounds, s16 *, 2) = (s16) (s32) maxX;
    M2C_FIELD(bounds, s16 *, 6) = (s16) (s32) maxY;
    M2C_FIELD(bounds, s16 *, 0xA) = (s16) (s32) maxZ;
}
