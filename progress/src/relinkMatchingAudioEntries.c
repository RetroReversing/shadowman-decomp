/* adapted from similar verified C in _removeEvents in PENNY RACERS (matched), with its names changed by decompdecomp */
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

s32 alSetIntState(s32);                             /* extern */
M2C_UNK alLink(void *, void *);              /* extern */
M2C_UNK alUnlink(void *);                      /* extern */

/* With interrupts off, walks the list, merges each entry matching key into its successor's count, and moves it to the front of list. */ void relinkMatchingAudioEntries(void *list, s32 key) {
    s32 savedIntState;
    void *next;
    void *entry;

    savedIntState = alSetIntState(1);
    entry = M2C_FIELD(list, void **, 8);
    if (entry != NULL) {
        __repair_rows: {
            next = M2C_FIELD(entry, void **, 0);
            if (M2C_FIELD(entry, s32 *, 0x10) == key) {
                if (next != NULL) {
                    M2C_FIELD(next, s32 *, 8) = (s32) (M2C_FIELD(next, s32 *, 8) + M2C_FIELD(entry, s32 *, 8));
                }
                alUnlink(entry);
                alLink(entry, list);
            }
            entry = next;
        }
if (entry != NULL) goto __repair_rows;
    }
    alSetIntState(savedIntState);
}
