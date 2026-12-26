typedef struct { char pad[8]; s16 v; char pad2[0x34-0xA]; } E;
typedef struct { char pad[0x44]; char *p44; } S;
typedef struct { char pad[0x14C]; f32 f; } T;
extern E D_209890[];
extern s32 gInputFlags;
extern s32 currentLevel;
extern char effectMatrices[];
extern char levelTarget[];
#define D_218824 (*(f32 *)0x218824)
void func_80268E6C(s32, s32);
s32 func_80268AF8(s32);
void loadSlotEffectParams(s32, s32);
void queueEffectRequest(char *, char *, s32, s32, s32, s32);

void func_802CDDF0(void) {
    func_80268E6C(4, -0x2710);
    loadSlotEffectParams(0, 0);
    if (D_209890[currentLevel].v == 0) {
        if ((gInputFlags & 0x900) == 0x100) {
            ((T *)((S *)effectMatrices)->p44)->f = D_218824;
            queueEffectRequest(levelTarget, effectMatrices, 0xD7, 0xA, 0, 0);
        }
    } else if (gInputFlags & 0x100) {
        if (func_80268AF8(3) != 0) {
            queueEffectRequest(levelTarget, effectMatrices, 0xDD, 0xA, 0, 0);
            return;
        }
        ((T *)((S *)effectMatrices)->p44)->f = D_218824;
        queueEffectRequest(levelTarget, effectMatrices, 0xDE, 0xA, 0, 0);
    }
}
