s32 func_80108B30();
s32 func_80109DB4();
s32 func_8011BA20();
s32 queueEffectRequest();
s32 func_80268AF8();
s32 func_802A3588();
extern s32 gInputFlags;
extern u8 D_80030E58;
extern char D_80030EB4[];
extern s32 D_800752D0;
extern char effectMatrices[];
extern s16 D_8007552C;
extern char effectAnchor[];
extern u8 D_8007DB81;

void func_802CE8F4(void) {
    char sp18[0x10];

    if (!(gInputFlags & 0x200) || ((func_80268AF8(9) == 0) && (D_8007552C >= 0x29) && (D_8007DB81 == 0))) {
        func_8011BA20(sp18, 0, 0xC);
        if ((D_800752D0 == 0) && (D_80030E58 != 0)) {
            D_80030E58 = 0;
            func_802A3588(sp18, D_80030EB4, 0xD);
        }
        if ((func_80268AF8(9) == 0) && (func_80108B30() == 0)) {
            func_80109DB4(1);
        }
        queueEffectRequest(effectAnchor, effectMatrices, 0xF3, 0xA, 0x46, 1);
    }
}
