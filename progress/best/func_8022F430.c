typedef struct { u16 unk0; u16 unk2; u8 *data; } E74;
typedef struct { void *owner; s16 id; s16 state; u8 pad[0x18]; } E70;
typedef struct { u8 pad0[0x2C]; s16 anim; u8 pad2E[0xA]; } E4F4;
s32 func_801043F8();
void func_8022F60C(void);
extern s16 D_2021A0[];
extern s16 D_2021F4[];
extern u32 D_80000318;
extern E4F4 D_8003A4F4[];
extern u8 D_8004AE48[];
extern E70 *D_80059870;
extern E74 *D_80059874;
extern u8 *D_80059878;
extern u16 D_80059880;

void func_8022F430(void) {
    u32 i;
    s16 *list;
    s16 *p;

    func_8022F60C();
    if (D_80000318 > 0x400000) {
        D_80059880 = 0x600;
    } else {
        D_80059880 = 0x300;
    }
    D_80059874 = (E74 *)func_801043F8(D_80059880 * 8, 3, 0);
    D_80059878 = (u8 *)func_801043F8(D_80059880 << 8, 3, 0);
    D_80059870 = (E70 *)func_801043F8(0xED80, 3, 0);
    {
    u8 *data;
    data = D_80059878;
    for (i = 0; i < D_80059880; i++) {
        D_80059874[i].data = data;
        data += 0x100;
        D_80059874[i].unk0 = 0xFFFF;
        D_80059874[i].unk2 = 0;
    }
    }
    list = (D_80000318 > 0x400000) ? D_2021A0 : D_2021F4;
    if (*list != -1) {
        p = list;
        do {
        s32 anim;
        s32 found;
        anim = D_8003A4F4[*p++].anim;
        found = 0;

        for (i = 0; i < 0x76C; i++) {
            if (D_80059870[i].owner == D_8004AE48 && D_80059870[i].id == anim) {
                found = 1;
                break;
            }
        }
        do { do { do { if (!found) {
            for (i = 0; i < 0x76C; i++) {
                if (D_80059870[i].owner == NULL && D_80059870[i].id == 0) {
                    D_80059870[i].owner = D_8004AE48;
                    do { do { D_80059870[i].id = anim; } while (0); } while (0);
                    D_80059870[i].state = 4;
                    break;
                }
            }
        } } while (0); } while (0); } while (0);
        } while (*p != -1);
    }
}
