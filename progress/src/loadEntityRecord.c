typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    u8 unk1C;
    u8 unk1D;
    u8 pad1E[0xA];
} Rec802D0614;
typedef struct {
    u8 pad0[0x14];
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
    s32 unk24;
    s32 unk28;
    u8 pad2C[4];
    u16 unk30;
    u16 unk32;
    u16 unk34;
    u16 unk36;
    u16 unk38;
    u16 unk3A;
    u8 pad3C[2];
    u8 unk3E;
} Obj802D0614;
typedef struct {
    u8 pad0[0x10];
    s32 unk10;
    u8 pad14[8];
    s16 unk1C;
} Arg802D0614;
s32 seekStream(s32 *, s32, s32);
int func_80104EA4(char *);
s32 computeGroupBoundSpheres();
s32 func_80232DD0();
s32 func_80232E84();
s32 func_8023301C();
s32 func_80233094();
s32 func_802330F0();
s32 func_8023317C();
s32 readStreamS16();
s32 readEntityTable();
s32 func_802D175C();
extern s32 *entityStream;
extern Rec802D0614 *D_8007BEF0;
extern s32 D_8007BF20[];
extern s32 D_8007BF30[];

/* Loads one entity record: seeks to each of its blocks in the entity stream and reads it into obj, then marks obj as loaded. */
void loadEntityRecord(s32 slot, s32 variant, Obj802D0614 *obj, Arg802D0614 *req)
{
    s32 savedPos;

    savedPos = func_80104EA4((char *)entityStream);
    if (D_8007BEF0[slot].unk10 != 0) {
        seekStream(entityStream, D_8007BEF0[slot].unk10, 0);
        readEntityTable(req->unk10, req->unk1C, D_8007BF20[variant], D_8007BF30[variant]);
    }
    seekStream(entityStream, D_8007BEF0[slot].unk4, 0);
    readStreamS16(entityStream);
    func_8023317C(obj->unk1C, obj->unk34);
    seekStream(entityStream, D_8007BEF0[slot].unk0, 0);
    if (D_8007BEF0[slot].unk1D == 1) {
        func_802D175C(obj->unk20, obj->unk36);
    } else {
        func_8023301C(obj->unk20, obj->unk36);
    }
    seekStream(entityStream, D_8007BEF0[slot].unk8, 0);
    func_80232DD0(obj->unk18, obj->unk32);
    seekStream(entityStream, D_8007BEF0[slot].unkC, 0);
    func_80232E84(obj->unk14, obj->unk30);
    seekStream(entityStream, D_8007BEF0[slot].unk14, 0);
    func_80233094(obj->unk24, obj->unk38);
    seekStream(entityStream, D_8007BEF0[slot].unk18, 0);
    func_802330F0(obj->unk28, obj->unk3A);
    computeGroupBoundSpheres(obj);
    D_8007BEF0[slot].unk1C = variant;
    obj->unk3E = 1;
    seekStream(entityStream, savedPos, 0);
}
