typedef struct { char pad[0x20C]; f32 f; } Inner;
typedef struct { char pad[0x44]; Inner *p; } S518;
typedef struct { char pad[8]; s16 v; char pad2[0x2A]; } Ent;
extern Ent D_209890[];
extern s32 gInputFlags;
extern s32 currentLevel;
extern S518 effectMatrices;
extern char levelTarget[];
#define D_218820 (*(f32 *)0x218820)
void queueEffectRequest(void *, void *, s32, s32, s32, s32);
int func_80268AF8(int);
void func_80268E6C(s32, s32);
void loadSlotEffectParams(s32, s32);

void func_802CDCFC(void) {
    func_80268E6C(4, -0x2710);
    loadSlotEffectParams(1, 0);
    if (D_209890[currentLevel].v == 0) {
        if ((gInputFlags & 0xA00) == 0x200) {
            effectMatrices.p->f = D_218820;
            queueEffectRequest(levelTarget, &effectMatrices, 0xCB, 10, 0, 1);
        }
    } else if (gInputFlags & 0x200) {
        if (func_80268AF8(3) != 0) {
            queueEffectRequest(levelTarget, &effectMatrices, 0xD1, 10, 0, 1);
            return;
        }
        effectMatrices.p->f = D_218820;
        queueEffectRequest(levelTarget, &effectMatrices, 0xD2, 10, 0, 1);
    }
}
