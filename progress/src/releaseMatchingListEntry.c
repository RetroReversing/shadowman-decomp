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

extern M2C_UNK gEntryListSentinel;
extern void *gEntryListFirst;

/* Finds the entry in the circular list whose tag, id and kind match, and decrements its count at +0x16 when that count is not already 1. */ void releaseMatchingListEntry(s32 id, s32 kind, s32 tag) {
    s32 found;
    u16 count;
    void *node;

    node = gEntryListFirst;
    found = 0;
    if (node != &gEntryListSentinel) {
for (;;)
{
        if ((M2C_FIELD(node, s32 *, 0xC) == tag) && (M2C_FIELD(node, s32 *, 0x10) == id) && (M2C_FIELD(node, s16 *, 0x14) == kind)) {
            found = 1;
        } else {
            node = M2C_FIELD(node, void **, 0);
            if (node != &gEntryListSentinel) {
                continue;
            }
        }
break;
}
    }
    if (found == 1) {
        count = M2C_FIELD(node, u16 *, 0x16);
        if (count != found) {
            M2C_FIELD(node, u16 *, 0x16) = (u16) (count - 1);
        }
    }
}
