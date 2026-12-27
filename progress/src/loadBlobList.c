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

M2C_UNK loadBlobChunk(s16, s32, s32, M2C_UNK *);    /* extern */
s32 getBlobEntrySize(s32, s16);                        /* extern */
s32 allocCacheBlock(s32);                             /* extern */
extern s32 gSharedBlobBuffer;
extern M2C_UNK gBlobSource;

/* Walks a list of blob nodes. Each entry with no data yet is loaded: flag 4 entries
 * use the shared buffer, flag 8 entries reuse their saved buffer, and the rest get a
 * fresh cache block. Header entries (flag 1) keep their buffer and point data past the header. */
void loadBlobList(void *list) {
    s32 dest;
    s32 buffer;
    u16 flags;
    void *entry;
    void *node;
    int shared;

    node = list;
    if (node != NULL) {
        do {
            entry = M2C_FIELD(node, void **, 0xC);
            if (M2C_FIELD(entry, s32 *, 0x10) == 0) {
                flags = M2C_FIELD(entry, u16 *, 0xE);
                shared = flags & 4;
                if (shared) {
                    buffer = gSharedBlobBuffer;
                    dest = buffer;
                } else if (flags & 8) {
                    buffer = 0;
                    if (!(flags & 1)) {
                        dest = buffer;
                    } else {
                        buffer = M2C_FIELD(entry, s32 *, 0x14);
                        dest = buffer;
                    }
                } else {
                    buffer = allocCacheBlock(getBlobEntrySize(M2C_FIELD(entry, s32 *, 0), M2C_FIELD(entry, s16 *, 4)));
                    dest = buffer;
                }
                loadBlobChunk(M2C_FIELD(entry, s16 *, 4), dest, M2C_FIELD(entry, s32 *, 0), &gBlobSource);
                if (M2C_FIELD(entry, u16 *, 0xE) & 1) {
                    M2C_FIELD(entry, s32 *, 0x14) = buffer;
                    if (M2C_FIELD(entry, s16 *, 0xC) == 1) {
                        M2C_FIELD(entry, s32 *, 0x10) = (s32) (buffer + 0x200);
                    } else {
                        M2C_FIELD(entry, s32 *, 0x10) = (s32) (buffer + 0x20);
                    }
                } else {
                    M2C_FIELD(entry, s32 *, 0x10) = buffer;
                }
            }
            node = M2C_FIELD(node, void **, 0x10);
        } while (node != NULL);
    }
}
