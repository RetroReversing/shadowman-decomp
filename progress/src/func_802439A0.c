typedef struct { f32 x, y, z; } Vec3f;
extern s32 currentLevel;
extern void setGameFlag(s32);
extern void recordFragmentImpact(Vec3f *v, s32 a);
extern s32 func_80245684(void *a);
extern void func_80245614(void *a);
extern void func_80274A3C(void *a);

s32 func_802439A0(char *self) {
    char *obj = *(char **)(self + 0xC);
    if (obj == 0) {
        return 1;
    }
{
    char *src = *(char **)(obj + 0x6C);
    Vec3f tmp;
    switch ((u32)(*(s32 *)(self + 8))) {
    case 0:
        break;
    case 1:
        if (currentLevel == 0 && *(u8 *)(src + 0x40) == 0x24) {
            setGameFlag(0x8C);
        } else {
            tmp = **(Vec3f **)(obj + 0x6C);
            recordFragmentImpact(&tmp, 0x7F);
        }
        *(s32 *)(self + 8) = 2;
        break;
    case 2:
        if (func_80245684(self) != 0) {
            func_80274A3C(src);
            *(s32 *)(self + 8) = 3;
        }
        break;
    case 3:
        func_80245614(self);
        break;
    }
}
return 1;
}
