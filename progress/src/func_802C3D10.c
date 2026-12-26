typedef struct { char pad[0x1C]; u16 flags; } S1;
typedef struct { char pad[0x18]; s32 v; } S2;
extern S1 effectMatrices;
extern S2 effectAnchor;
s32 queueEffectRequest();
extern s32 gInputFlags;
extern f32 D_80045440;

void func_802C3D10(void) {
    if ((D_80045440 == *(f32 *)0x21840C) && (effectMatrices.flags & 2)) {
        if (gInputFlags & 1) {
            effectAnchor.v = 0;
            queueEffectRequest(&effectAnchor, &effectMatrices, 4, 0xA, 0x4B, 2);
        } else {
            effectAnchor.v = 0;
            queueEffectRequest(&effectAnchor, &effectMatrices, 0, 0xA, 0x46, 2);
        }
    }
}
