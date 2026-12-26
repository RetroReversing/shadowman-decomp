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
extern s32 levelAssetCount;
extern u32 currentLevel;
extern u8 *levelBlockA;
extern u8 *levelBlockB;

/* Points levelBlockA/levelBlockB and levelAssetCount at the data blocks for currentLevel (levels 16-20 share the entries of 0-3). */ void selectLevelAssets(void) {
    switch (currentLevel) {
    case 0:
    case 16:
        levelBlockA = D_00210B50;
        levelBlockB = D_00210AD0;
        levelAssetCount = 0x20;
        break;
    case 1:
    case 17:
        levelBlockA = D_002115D0;
        levelBlockB = D_002115B0;
        levelAssetCount = 8;
        break;
    case 2:
    case 18:
        levelBlockA = D_002104CC;
        levelBlockB = D_00210440;
        levelAssetCount = 0x23;
        break;
    case 3:
    case 19:
        levelBlockA = D_002117AC;
        levelBlockB = D_00211730;
        levelAssetCount = 0x1F;
        break;
    case 4:
        levelBlockA = D_0021003C;
        levelBlockB = D_0020FFF0;
        levelAssetCount = 0x13;
        break;
    case 5:
        levelBlockA = D_00211D0C;
        levelBlockB = D_00211D00;
        levelAssetCount = 3;
        break;
    case 6:
        levelBlockA = D_0020FEBC;
        levelBlockB = D_0020FEA0;
        levelAssetCount = 7;
        break;
    case 7:
        levelBlockA = D_0020F5BC;
        levelBlockB = D_0020F5A0;
        levelAssetCount = 7;
        break;
    case 8:
        levelBlockA = D_0020F794;
        levelBlockB = D_0020F6F0;
        levelAssetCount = 0x29;
        break;
    case 9:
        levelBlockA = D_0020E560;
        levelBlockB = D_0020E550;
        levelAssetCount = 4;
        break;
    case 10:
        levelBlockA = D_0020E678;
        levelBlockB = D_0020E610;
        levelAssetCount = 0x1A;
        break;
    case 11:
        levelBlockA = D_0020EB94;
        levelBlockB = D_0020EAF0;
        levelAssetCount = 0x29;
        break;
    case 12:
        levelBlockA = D_00211118;
        levelBlockB = D_002110D0;
        levelAssetCount = 0x12;
        break;
    case 13:
        levelBlockA = D_0020F2CC;
        levelBlockB = D_0020F2A0;
        levelAssetCount = 0xB;
        break;
    case 14:
        levelBlockA = D_00211450;
        levelBlockB = D_00211430;
        levelAssetCount = 8;
        break;
    case 15:
        levelBlockA = D_0020F4C4;
        levelBlockB = D_0020F4B0;
        levelAssetCount = 5;
        break;
    case 20:
        levelBlockA = D_00210390;
        levelBlockB = D_00210380;
        levelAssetCount = 4;
        break;
    default:
        levelBlockA = 0;
        levelBlockB = 0;
        levelAssetCount = 0;
        break;
    }
}
