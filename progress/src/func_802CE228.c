typedef struct { u16 a; u16 flags; } E;
typedef struct { char p0[4]; s16 idx; char p1[0x2A]; E *tbl; } S;
extern s32 gInputPressed;
extern S effectMatrices;
extern char effectTarget[];
extern u8 D_8007DBC1;
s32 queueEffectRequest(void *, void *, s32, s32, s32, s32);

void func_802CE228(void) {
    if (D_8007DBC1 == 0) {
        if (*(u16 *)((char *)effectMatrices.tbl + effectMatrices.idx * 0x38 + 4) & 4) {
            if (gInputPressed & 0x200) {
                queueEffectRequest(effectTarget, &effectMatrices, 0xE5, 0xA, 0x14, 1);
            }
        } else if (gInputPressed & 0x200) {
            queueEffectRequest(effectTarget, &effectMatrices, 0xE3, 0xA, 0, 1);
        }
    }
}
