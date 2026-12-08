typedef struct { u8 pad0[8]; s16 unk8; u8 padA[0x2A]; } Entry;
typedef struct { u8 pad0[6]; u8 unk6; u8 pad7[0x19]; u8 unk20; } State;
extern u8 D_8007DB98;
extern State D_8007DB78;
void func_8021FB8C();
s32 func_80233CD8();
void func_80232310();
void func_802387D0();
void func_8023934C();
void func_80241EF8();
void func_8024249C();
void func_80242E68();
void func_80228CE0();
void func_8022DEB0();
void func_8025D540();
void func_802610F4();
void func_802688E8();
void func_80268F50();
void func_80273634();
void func_80296D8C();
void func_8029FC10();
void func_802A6334();
void func_802B7760();
void func_802D65E8();
extern Entry D_209890[];
extern s32 D_8002C0F0;
extern s16 D_8002C110;
extern s16 D_8002C112;
extern u8 D_8002C1BD;
extern s32 D_8002D2B4;
extern char D_80036AF8[];
extern s32 D_800458F0;
extern u32 *D_8005387C;
extern s32 D_8005EA14;
extern s32 D_80074BB0;
extern s32 D_80074BF0;
extern u8 D_8007C2E1;

typedef struct { u32 w0; u32 w1; } Gfx;
#define GFX(a, b) { Gfx *g = (*(Gfx **)&D_8005387C)++; g->w0 = (a); g->w1 = (b); }

void func_8025D2AC(void) {
    func_80241EF8();
    func_802387D0();
    func_802688E8();
    func_8024249C();
    if (D_8007DB98 == 0) {
        func_80232310(func_80233CD8(D_8005EA14, D_8002D2B4));
    }
    if (!(D_8002C0F0 & 0x8000)) {
        u32 w0;
        u32 w1;
        if (D_8002C1BD != 0) {
            w0 = 0xE200001C;
            w1 = 0xC8110000;
        } else {
            w0 = 0xE200001C;
            w1 = 0x552078;
        }
        GFX(w0, w1);
    }
    func_80273634();
    func_802B7760();
    if (D_800458F0 != 0 && D_8007C2E1 != 0) {
        func_8021FB8C(0, 0, D_8002C110, D_8002C112, 2, 2, D_80036AF8, 0, 0, 3, 0, 0, 0, 0xFF);
    }
    func_8023934C(D_80074BF0);
    func_802610F4(D_8002D2B4);
    func_80296D8C();
    func_802A6334();
    if (D_8007DB78.unk6 != 0) {
        func_80228CE0();
    }
    if (D_8007DB78.unk20 == 0) {
        func_8029FC10();
    }
    if (D_800458F0 != 0) {
        func_802D65E8(0);
    }
    func_8022DEB0();
    func_80242E68();
    if (D_8007DB78.unk6 == 0 && D_800458F0 == 0) {
        func_80268F50(D_209890[D_80074BB0].unk8);
    }
    func_8025D540();
}
