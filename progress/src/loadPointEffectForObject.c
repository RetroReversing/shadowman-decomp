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

void *findModelBankObject(s32, s32);                      /* extern */
M2C_UNK loadEntityRecord(s32, s32, void *, void *);    /* extern */
s32 recycleEffectPointSlot();                                /* extern */
extern s32 activeModelBank;
extern M2C_UNK D_8007BEF8;
extern M2C_UNK D_8007BF00;
extern M2C_UNK D_8007BF08;
extern M2C_UNK D_8007BF10;
extern M2C_UNK D_8007BF18;
extern M2C_UNK D_8007BF28;
extern M2C_UNK D_8007BF30;

/* Finds the bank object with the given id, takes a point-effect slot for it, copies the slot's setup values into the object, and loads its entity record. */
void loadPointEffectForObject(s32 objectId) {
    s32 slot;
    void *slotObj;
    void *slotRecord;
    void *bankObject;

    bankObject = findModelBankObject(activeModelBank, objectId);
    slotRecord = M2C_FIELD(bankObject, void **, 0x6C);
    slotObj = M2C_FIELD(bankObject, void **, 0x64);
    M2C_FIELD(slotRecord, void **, 0x14) = slotObj;
    slot = recycleEffectPointSlot();
    M2C_FIELD(slotObj, s32 *, 0x18) = (s32) ((u32 *) &D_8007BEF8)[slot];
    M2C_FIELD(slotObj, s32 *, 0x14) = (s32) ((u32 *) &D_8007BF00)[slot];
    M2C_FIELD(slotObj, s32 *, 0x1C) = (s32) ((u32 *) &D_8007BF08)[slot];
    M2C_FIELD(slotObj, s32 *, 0x20) = (s32) ((u32 *) &D_8007BF10)[slot];
    M2C_FIELD(slotObj, s32 *, 0x24) = (s32) ((u32 *) &D_8007BF28)[slot];
    M2C_FIELD(slotObj, s32 *, 0x28) = (s32) ((u32 *) &D_8007BF30)[slot];
    M2C_FIELD(slotRecord, s32 *, 0x10) = (s32) ((u32 *) &D_8007BF18)[slot];
    loadEntityRecord(objectId, slot, slotObj, slotRecord);
}
