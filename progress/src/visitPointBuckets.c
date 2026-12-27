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

s32 forEachFlaggedNode();
extern s32 *gPointListD;
extern s32 gPointBuckets;
extern s32 gPointGroupTable;
extern s32 gPointBucketLastIndex;

/* Runs forEachFlaggedNode over the point buckets and the list head. Bit 0 of flags selects the group
 * table, the other bits select the bucket table, and bit 1 selects the list head. */
void visitPointBuckets(s32 flags, s32 arg1) {
    s32 bucketIndex;
    s32 var_s1;

    var_s1 = 0;
    if ((gPointBucketLastIndex + 1) > 0) {
        do {
            if (flags & 1) {
                forEachFlaggedNode(*(s32 *)*(s32 *)((var_s1 * 4) + gPointGroupTable), flags, arg1);
            }
            if (flags & ~1) {
                forEachFlaggedNode(*(s32 *)*(s32 *)((var_s1 * 4) + gPointBuckets), flags, arg1);
            }
            var_s1 += 1;
        } while (var_s1 < (gPointBucketLastIndex + 1));
    }
    if (flags & 2) {
        forEachFlaggedNode(*gPointListD, flags, arg1);
    }
}
