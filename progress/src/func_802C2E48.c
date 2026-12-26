typedef struct { int a; unsigned short b; } SA;
typedef struct { int pad[4]; int x10; int pad2; float x18; } SB;
extern int D_800755F8;
extern int D_8005E9D8;
extern float gFragVelocityScale;
extern SA effectMatrices;
extern SB levelTarget;
extern short D_80075546;
void queueEffectRequest(void *, void *, int, int, int, int);
void setupLevelTarget(void);
void updateEffectSpawns(void);
void func_802A28B8(void);
void func_802C2F20(void);

void func_802C2E48(void) {
    if (D_800755F8 != 0 && D_8005E9D8 != 0) {
        if ((unsigned short)(effectMatrices.b - 0x66) >= 2U) {
            queueEffectRequest(&levelTarget, &effectMatrices, 0x67, 0xA, 0x28, 2);
            levelTarget.x10 = 0;
        }
        {
        float t = levelTarget.x18;
        levelTarget.x18 = t + (*(float *)0x2183A4 - t) * gFragVelocityScale * *(float *)0x2183A8;
        }
    }
    if (D_80075546 >= 0x12D) {
        setupLevelTarget();
        func_802A28B8();
    } else {
        updateEffectSpawns();
    }
}
