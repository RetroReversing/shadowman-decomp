extern u8 D_0020E550[];
extern u8 D_0020E560[];
extern u8 D_0020E610[];
extern u8 D_0020E678[];
extern u8 D_0020EAF0[];
extern u8 D_0020EB94[];
extern u8 D_0020F2A0[];
extern u8 D_0020F2CC[];
extern u8 D_0020F4B0[];
extern u8 D_0020F4C4[];
extern u8 D_0020F5A0[];
extern u8 D_0020F5BC[];
extern u8 D_0020F6F0[];
extern u8 D_0020F794[];
extern u8 D_0020FEA0[];
extern u8 D_0020FEBC[];
extern u8 D_0020FFF0[];
extern u8 D_0021003C[];
extern u8 D_00210380[];
extern u8 D_00210390[];
extern u8 D_00210440[];
extern u8 D_002104CC[];
extern u8 D_00210AD0[];
extern u8 D_00210B50[];
extern u8 D_002110D0[];
extern u8 D_00211118[];
extern u8 D_00211430[];
extern u8 D_00211450[];
extern u8 D_002115B0[];
extern u8 D_002115D0[];
extern u8 D_00211730[];
extern u8 D_002117AC[];
extern u8 D_00211D00[];
extern u8 D_00211D0C[];
extern s32 D_80030FC0;
extern u32 D_80074BB0;
extern u8 *D_80075F10;
extern u8 *D_80075F14;

void func_8026D8E0(void) {
    switch (D_80074BB0) {
    case 0:
        D_80075F10 = D_00210B50;
        D_80075F14 = D_00210AD0;
        D_80030FC0 = 0x20;
        break;
    case 1:
        D_80075F10 = D_002115D0;
        D_80075F14 = D_002115B0;
        D_80030FC0 = 8;
        break;
    case 2:
        D_80075F10 = D_002104CC;
        D_80075F14 = D_00210440;
        D_80030FC0 = 0x23;
        break;
    case 3:
        D_80075F10 = D_002117AC;
        D_80075F14 = D_00211730;
        D_80030FC0 = 0x1F;
        break;
    case 4:
        D_80075F10 = D_0021003C;
        D_80075F14 = D_0020FFF0;
        D_80030FC0 = 0x13;
        break;
    case 5:
        D_80075F10 = D_00211D0C;
        D_80075F14 = D_00211D00;
        D_80030FC0 = 3;
        break;
    case 6:
        D_80075F10 = D_0020FEBC;
        D_80075F14 = D_0020FEA0;
        D_80030FC0 = 7;
        break;
    case 7:
        D_80075F10 = D_0020F5BC;
        D_80075F14 = D_0020F5A0;
        D_80030FC0 = 7;
        break;
    case 8:
        D_80075F10 = D_0020F794;
        D_80075F14 = D_0020F6F0;
        D_80030FC0 = 0x29;
        break;
    case 9:
        D_80075F10 = D_0020E560;
        D_80075F14 = D_0020E550;
        D_80030FC0 = 4;
        break;
    case 10:
        D_80075F10 = D_0020E678;
        D_80075F14 = D_0020E610;
        D_80030FC0 = 0x1A;
        break;
    case 11:
        D_80075F10 = D_0020EB94;
        D_80075F14 = D_0020EAF0;
        D_80030FC0 = 0x29;
        break;
    case 12:
        D_80075F10 = D_00211118;
        D_80075F14 = D_002110D0;
        D_80030FC0 = 0x12;
        break;
    case 13:
        D_80075F10 = D_0020F2CC;
        D_80075F14 = D_0020F2A0;
        D_80030FC0 = 0xB;
        break;
    case 14:
        D_80075F10 = D_00211450;
        D_80075F14 = D_00211430;
        D_80030FC0 = 8;
        break;
    case 15:
        D_80075F10 = D_0020F4C4;
        D_80075F14 = D_0020F4B0;
        D_80030FC0 = 5;
        break;
    case 16:
        D_80075F10 = D_00210390;
        D_80075F14 = D_00210380;
        D_80030FC0 = 4;
        break;
    case 17:
    case 18:
    case 19:
    case 20:
    default:
        D_80075F10 = 0;
        D_80075F14 = 0;
        D_80030FC0 = 0;
        break;
    }
}
