typedef struct { f32 x, y, z; } Vec3;
typedef struct { u8 pad00[0x18]; s16 unk18; u8 pad1A[0x1A]; } S_D_209890;

void func_8010A05C();
void func_8010BB8C();
void func_80231DC8(f32, f32, f32);
void func_8023934C();
void func_8023C450(s32 *);
void func_80242BDC();
void func_8025349C();
void func_802534B0();
void func_8025C2B0();
void func_802610F4();
void func_80274CD0(S_D_209890 *);
void func_802D0B28();
extern S_D_209890 D_209890[];
extern s32 D_8002D2B4;
extern s32 D_8002D424;
extern s32 D_800305B0;
extern s32 D_800305BC;
extern s32 D_800305F8;
extern u16 D_8003120E;
extern u8 D_80044EB0[];
extern s32 D_800458F0;
extern s32 D_8005276C;
extern s32 D_80052774;
extern s32 D_8005EA14;
extern Vec3 *D_8005EA2C;
extern s32 D_80074BB0;
extern s32 D_80074BC8[];
extern s32 D_80074BF0;
extern s32 D_800753E4;
extern S_D_80075568_Layout D_80075568;
extern s32 D_8007AF94;
extern u16 D_8007AFB4;
extern s32 D_8007B000;
extern Vec3 D_8007BDB8;
extern u8 D_8007DB7E;

void func_8025CF80(void) {
    Vec3 step;
    Vec3 pos;
    f32 n;
    
    s32 count;
    u8 *flags;

    if (D_800305F8 == 1) {
        func_8025C2B0();
    }
    if (D_800305B0 == 0 && D_8005276C >= 5 && D_800458F0 == 0) {
        if (D_8007DB7E == 0) {
            D_800305B0 = 1;
        }
    }
    D_8007AFB4 = D_8003120E;
    if (D_8007B000 > D_8007AF94) {
        D_8007AF94 = D_8007B000;
    }
    D_8007B000 = 0;
    D_800305BC = (D_800305BC + 1) % 10;
    do { s32 *t = D_80074BC8; t[D_800305BC] = D_8002D424; } while (0);
    func_8023C450(&D_80074BC8[D_800305BC]);
    func_802D0B28(D_8005EA14, D_8002D2B4, 0);
    func_80242BDC();
    if (D_800753E4 == 2 || D_800753E4 == 5 || D_800753E4 == 4) {
        func_80231DC8(D_8005EA2C->x, D_8005EA2C->y, D_8005EA2C->z);
    } else {
        count = D_80052774;
        if (count > 0) {
            n = count;
            step.x = (D_80075568.pos.x - D_8007BDB8.x) / n;
            step.y = (D_80075568.pos.y - D_8007BDB8.y) / n;
            step.z = (D_80075568.pos.z - D_8007BDB8.z) / n;
            pos = D_8007BDB8;
            for (count = 0; count < D_80052774; count++) {
                pos.x += step.x;
                pos.y += step.y;
                pos.z += step.z;
                func_80231DC8(pos.x, pos.y, pos.z);
            }
        } else {
            func_80231DC8(D_80075568.pos.x, D_80075568.pos.y, D_80075568.pos.z);
        }
    }
    func_802534B0();
    if (D_209890[D_80074BB0].unk18 != 0) {
        func_80274CD0(D_209890);
    }
    func_8010A05C();
    func_8025349C();
    func_8023934C(D_80074BF0);
    flags = D_80044EB0;
    if (*(s32 *)(flags + 0x108) != 0) {
        D_80075568.pos.y += *(f32 *)0x20A198;
    }
    func_802610F4(D_8002D2B4);
    func_8010BB8C();
    if (*(s32 *)(flags + 0x108) != 0) {
        D_80075568.pos.y -= *(f32 *)0x20A19C;
    }
}
