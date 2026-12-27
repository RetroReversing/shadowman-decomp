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

M2C_UNK func_80104458(M2C_UNK *, s16);              /* extern */
s32 loadImageBank(s16, M2C_UNK, s32);               /* extern */
extern M2C_UNK gPackedFileRomBase;

/* Looks up the image bank named by the record's id at +0x14, then stores the loaded bank at +0x8. Bank 0x35 is allocated from the other arena. */ void loadImageBankForRecord(void *record) {
    s16 bankId;

    func_80104458(&gPackedFileRomBase, M2C_FIELD(record, s16 *, 0x14));
    bankId = M2C_FIELD(record, s16 *, 0x14);
    M2C_FIELD(record, s32 *, 8) = loadImageBank(bankId, 0, bankId == 0x35);
}
