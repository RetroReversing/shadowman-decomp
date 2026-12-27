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

void *appendToPointList();
s32 getPointListTable();
extern char D_10954C[];
extern s32 activeModelSlot;

/* Queues a spawn record on the active model's point list when spawnId is in range and spawnData is set, storing the spawn data, id, parameter and flags in the new record. */ void queueSpawnRecord(s32 spawnData, s16 spawnId, s16 spawnParam, s8 spawnFlags) {
    void *record;
    void *recordFields;

    if (((u32) (spawnId & 0xFFFF) < 0x1FFU)) {
        if ((spawnData != 0)) {
            record = appendToPointList(*(s32 *)((activeModelSlot * 4) + getPointListTable()), 0, 0, D_10954C, 0x10);
            M2C_FIELD(record, s32 *, 8) = spawnData;
            recordFields = record + 8;
            M2C_FIELD(recordFields, s16 *, 4) = 0;
            M2C_FIELD(recordFields, s16 *, 6) = spawnParam;
            M2C_FIELD(recordFields, s16 *, 0xC) = spawnId;
            M2C_FIELD(recordFields, s8 *, 0xE) = spawnFlags;
        }
    }
}
