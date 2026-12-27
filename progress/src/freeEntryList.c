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

/* Walks the entry list from listHead, calling each entry's optional
 * callback at offset 0x10 on that entry. The next pointer is at offset 0. */
void freeEntryList(void **listHead) {
    M2C_UNK (*freeCallback)(void *);
    void *nextEntry;
    void *entry;

    entry = *listHead;
    if (entry != NULL) {
        do {
            freeCallback = M2C_FIELD(entry, M2C_UNK (**)(void *), 0x10);
            nextEntry = M2C_FIELD(entry, void **, 0);
            if (freeCallback != NULL) {
                freeCallback(entry);
            }
            entry = nextEntry;
        } while (entry != NULL);
    }
}
