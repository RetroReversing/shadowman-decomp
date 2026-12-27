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

void *allocZeroedBlock(M2C_UNK, M2C_UNK, M2C_UNK);     /* extern */
M2C_UNK appendToPointList(s32, void *, M2C_UNK, M2C_UNK, s32); /* extern */
extern s32 gPointListB;

typedef struct { s32 w[3]; } __repair_words3;
typedef struct { unsigned char pad_0[12]; short field_C; short field_E; short field_10; unsigned char pad_12[2]; int field_14; } __repair_record_temp_v0;

/* Allocates a zeroed 0x18-byte record, copies the template header into it, sets its
   fields (valC, val10, valE) and appends it to the point list gPointListB. */
s32 addPointListRecord(void *template, s32 valC, s32 val10, s16 valE) {
    void *record;

    record = allocZeroedBlock(0x18, 2, 0);
    M2C_FIELD(record, __repair_words3 *, 0x0) = *(__repair_words3 *) ((s8 *) template + 0x0);
    ((__repair_record_temp_v0*)record)->field_E = valE;
    ((__repair_record_temp_v0*)record)->field_C = valC;
    ((__repair_record_temp_v0*)record)->field_10 = val10;
    ((__repair_record_temp_v0*)record)->field_14 = 0;
    appendToPointList(gPointListB, record, 0, 0, 0x8000);
    return 1;
}
