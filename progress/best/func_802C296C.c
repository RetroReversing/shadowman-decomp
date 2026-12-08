typedef struct { u16 unk0; u16 unk2; u16 flags4; u8 pad6[0x32]; } Item296C;
typedef struct { s16 unk0; s16 unk2; s16 unk4; u8 pad6[0x16]; s32 flags; u8 pad20[0x10]; Item296C *items; } G296C;
typedef struct { u8 pad0[8]; s32 unk8; u8 padC[0xA]; s16 unk16; } Obj296C;
typedef struct { u8 pad0[0x88]; Obj296C *unk88; } Ent296C;
typedef struct { Ent296C *a; Ent296C *b; Ent296C *cur; } Sel296C;
typedef struct { s32 unk0; s32 unk4; } BE70_296C;
extern G296C D_80075518;
extern Sel296C D_8007BDE8;
extern BE70_296C D_8007BE70;
extern s32 D_002C1E7C;
extern s32 D_80030E34;
extern f32 D_80044E9C;
extern s32 D_8004588C;
extern s32 D_800458F0;
extern s32 D_800753E4;
extern s32 D_8007BDF0;
extern f32 D_8007BEB4;
extern u8 D_8007DB9B;
void func_8023959C(s32 *);
void func_80239480(s32 *);
void func_802C1EB4(Obj296C *, s32);

void func_802C296C(void) {
    G296C *g = &D_80075518;
    Ent296C *ent;
    Obj296C *obj;

    if ((g->flags & 0x01040000) || D_800458F0 != 0 || (*(u16 *)&g->flags & 0x400) || D_8007DB9B != 0 || (g->items[g->unk4].flags4 & 0x10) || D_800753E4 != 0 || D_80030E34 >= 3) {
        D_8007BDF0 = 0;
        return;
    }
    if (D_80075518.unk0 != -1 && (D_80075518.items[D_80075518.unk0].flags4 & 2)) {
        D_8007BDE8.cur = D_8007BDE8.a;
        return;
    }
    if (D_80075518.unk2 != -1 && (D_80075518.items[D_80075518.unk2].flags4 & 2)) {
        D_8007BDE8.cur = D_8007BDE8.b;
        return;
    }
    if (D_8007BDE8.a != NULL) {
        D_8007BDE8.cur = D_8007BDE8.a;
        return;
    }
    if (D_8007BDE8.b != NULL) {
        D_8007BDE8.cur = D_8007BDE8.b;
        return;
    }
    D_8004588C = 2;
    D_8007BE70.unk4 = 0;
    D_8007BEB4 = *(f32 *)0x218380;
    D_80044E9C = *(f32 *)0x218384;
    ent = D_8007BDE8.cur;
    if (ent != NULL) {
        obj = ent->unk88;
        D_8007BDE8.cur = NULL;
        if (obj->unk16 != 0x10) {
            func_802C1EB4(obj, obj->unk8);
        }
    }
    func_8023959C(&D_002C1E7C);
    func_80239480(&D_002C1E7C);
}
