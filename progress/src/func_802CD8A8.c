typedef struct {
    char pad0[0x2A];
    s16 unk2A;
} S80075518;

extern s32 gInputFlags, D_800458CC;
extern u16 D_80044E98;
extern S80075518 effectMatrices;
extern char levelTarget[];
extern u8 D_8007DBC0;
void queueEffectRequest();
void func_80264660(void);
s32 func_80268AF8(s32);
void func_80268E6C(s32, s32);
void loadSlotEffectParams(s32, s32);
void func_802CD7F0(s32);

void func_802CD8A8(void) {
    if (D_80044E98 & 0x100) {
        if (!(gInputFlags & 0x100)) {
            if ((s32)((*(f32 *)0x21880C - func_80268AF8(3) * *(f32 *)0x218808) + *(f32 *)0x218810) < effectMatrices.unk2A) {
                queueEffectRequest(levelTarget, &effectMatrices, 0xDA, 0xA, 0, 0);
                func_80264660();
            } else {
                func_80268E6C(4, -0x2710);
            }
        }
    }
    if (gInputFlags & 0x100) {
        func_802CD7F0(0);
        if (func_80268AF8(4) >= 0x3E9) {
            queueEffectRequest(levelTarget, &effectMatrices, 0xDD, 0xA, 0x50, 0);
        }
    } else {
        if (D_8007DBC0 != 2) {
            loadSlotEffectParams(0, 0);
        }
    }
    if (effectMatrices.unk2A > D_800458CC && !(gInputFlags & 0x100)) {
        queueEffectRequest(levelTarget, &effectMatrices, 0xD4, 0xA, 0x96, 0);
    }
}
