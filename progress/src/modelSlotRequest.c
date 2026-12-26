typedef struct {
    u8 pad0[0xC];
    u8 unkC[6];
    u16 unk12;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
    s32 unk24;
    s32 unk28;
    u8 pad2C[0xC];
    u16 unk38;
    u16 unk3A;
    u8 pad3C[2];
    u8 unk3E;
} Model802D0B28;
typedef struct {
    u8 pad0[0x10];
    s32 unk10;
    Model802D0B28 *unk14;
    u8 pad18[4];
    s16 unk1C;
} Skin802D0B28;
typedef struct {
    u8 pad0[0x1C];
    s8 unk1C;
    u8 pad1D[3];
    Model802D0B28 *a;
    Skin802D0B28 *b;
} Entry802D0B28;
typedef struct {
    u8 pad0[0x64];
    Model802D0B28 *unk64;
    u8 pad68[4];
    Skin802D0B28 *unk6C;
} Object802D0B28;

void func_8022265C(void);
void computeModelBounds(Model802D0B28 *, u8 *);
void func_802315A0(Model802D0B28 *, Model802D0B28 *);
void func_802339EC(void);
Object802D0B28 *findModelBankObject(s32, s32);
void loadEntityRecord(s32, s32, Model802D0B28 *, Skin802D0B28 *);
s32 recycleEffectPointSlot(void);
void func_802D1834(void);
extern volatile s32 D_800458D0;
extern u16 D_800458E2;
extern s32 D_8005E9C8;
extern s32 D_8005E9DC;
extern Object802D0B28 *activeObject;
extern Skin802D0B28 *activeSkin;
extern s32 D_8005E9F8;
extern s32 D_8005EA08;
extern s32 D_8005EA0C;
extern Model802D0B28 *sweepMesh;
extern Entry802D0B28 *D_8007BEF0;
extern s32 D_8007BEF8[], D_8007BF00[], D_8007BF08[], D_8007BF10[], D_8007BF18[], D_8007BF28[], D_8007BF30[];

/* Requests a model slot change for entry `slot` of the given bank. op 2 loads the
   slot's model fresh, op 0 unloads it (and re-activates it when it is in the middle
   of a transition), and op 1 switches it to the model picked for the current state.
   Returns 1 on success, 0 when nothing could be changed. */
s32 modelSlotRequest(s32 bank, s32 slot, u8 op)
{
    Object802D0B28 *old = activeObject;
    s32 idx;
    s32 state;

    switch (op) {
    case 2:
        if (D_8007BEF0[slot].a != NULL) {
            state = D_8007BEF0[slot].a->unk3E;
            if (state < 3) {
                if (state != 0) {
                    return modelSlotRequest(bank, slot, 0);
                }
            }
        }
        activeObject = findModelBankObject(bank, slot);
        if (activeObject == NULL) {
            activeObject = old;
            return 0;
        }
        sweepMesh = NULL;
        D_8005EA0C = slot;
        D_8005E9C8 = 0;
        D_8005EA08 = 0;
        D_8005E9F8 = 0;
        D_8005E9DC = 0;
        activeSkin = activeObject->unk6C;
        return 1;
    case 0:
        if (D_8007BEF0[slot].a != NULL) {
            if (D_8007BEF0[slot].a->unk3E == 0) {
                return 0;
            }
            if (D_8007BEF0[slot].a->unk3E != 3) {
                activeObject = findModelBankObject(bank, slot);
                if (activeObject == NULL) {
                    activeObject = old;
                    return 0;
                }
                D_8005EA0C = slot;
                activeSkin = activeObject->unk6C;
                sweepMesh = activeObject->unk64;
                activeSkin->unk14 = sweepMesh;
                D_800458D0 = D_8007BEF0[slot].unk1C;
                sweepMesh->unk18 = D_8007BEF8[D_800458D0];
                sweepMesh->unk14 = D_8007BF00[D_800458D0];
                sweepMesh->unk1C = D_8007BF08[D_800458D0];
                sweepMesh->unk20 = D_8007BF10[D_800458D0];
                sweepMesh->unk24 = D_8007BF28[D_800458D0];
                sweepMesh->unk28 = D_8007BF30[D_800458D0];
                activeSkin->unk10 = D_8007BF18[D_800458D0];
                activeSkin->unk1C = D_800458E2;
                sweepMesh->unk3E = 2;
                D_8005E9C8 = sweepMesh->unk24;
                D_8005EA08 = sweepMesh->unk38;
                D_8005E9F8 = sweepMesh->unk28;
                D_8005E9DC = sweepMesh->unk3A;
                if (sweepMesh->unk12 == 0) {
                    computeModelBounds(sweepMesh, sweepMesh->unkC);
                    func_802315A0(sweepMesh, sweepMesh);
                    func_802339EC();
                }
                return 1;
            }
        }
        return 0;
    case 1:
        if (D_8007BEF0[slot].a == NULL) {
            return 0;
        }
        switch (D_8007BEF0[slot].a->unk3E) {
        case 1:
        case 2:
            return modelSlotRequest(bank, slot, 0);
        case 3:
            while (D_8007BEF0[slot].a->unk3E == 3) {
                func_8022265C();
            }
            return modelSlotRequest(bank, slot, 0);
        }
        func_802D1834();
        activeObject = findModelBankObject(bank, slot);
        if (activeObject == NULL) {
            activeObject = old;
            return 0;
        }
        D_8005EA0C = slot;
        activeSkin = activeObject->unk6C;
        sweepMesh = activeObject->unk64;
        activeSkin->unk14 = sweepMesh;
        idx = recycleEffectPointSlot();
        sweepMesh->unk18 = D_8007BEF8[idx];
        sweepMesh->unk14 = D_8007BF00[idx];
        sweepMesh->unk1C = D_8007BF08[idx];
        sweepMesh->unk20 = D_8007BF10[idx];
        sweepMesh->unk24 = D_8007BF28[idx];
        sweepMesh->unk28 = D_8007BF30[idx];
        activeSkin->unk10 = D_8007BF18[idx];
        activeSkin->unk1C = D_800458E2;
        D_8005E9C8 = sweepMesh->unk24;
        D_8005EA08 = sweepMesh->unk38;
        D_8005E9F8 = sweepMesh->unk28;
        D_8005E9DC = sweepMesh->unk3A;
        loadEntityRecord(slot, idx, sweepMesh, activeSkin);
        sweepMesh->unk3E = 2;
        if (sweepMesh->unk12 == 0) {
            computeModelBounds(sweepMesh, sweepMesh->unkC);
            func_802315A0(sweepMesh, sweepMesh);
            func_802339EC();
        }
        return 1;
    }
    return 0;
}
