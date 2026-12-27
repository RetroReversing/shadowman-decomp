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
void *allocZeroedBlock(s32, s32, s32);
void appendToPointList(s32 *, s32, s32, s32, s32);
extern s32 gPointZoneList;
typedef struct { s32 w[3]; } __repair_words3;
typedef struct { unsigned char pad_0[12]; f32 field_C; s16 field_10; s16 field_12; s16 field_14; } __repair_record_temp_v0;
/* Allocates a zeroed 0x1C-byte point zone record, copies the template header into it, sets its fields, and appends it to the zone point list. */ s32 addPointZoneRecord(void *arg0, s16 arg1, s16 arg2, s16 arg3, f32 arg4) {
    void *record;
    record = allocZeroedBlock(0x1C, 2, 0);
    *(__repair_words3 *)record = *(__repair_words3 *)arg0;
    ((__repair_record_temp_v0*)record)->field_12 = arg3;
    ((__repair_record_temp_v0*)record)->field_10 = arg1;
    ((__repair_record_temp_v0*)record)->field_14 = arg2;
    ((__repair_record_temp_v0*)record)->field_C = arg4;
    appendToPointList((s32 *)gPointZoneList, (s32)record, 0, 0, 0x8000);
    return 1;
}
