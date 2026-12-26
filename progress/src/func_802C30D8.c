typedef struct { f32 x, y, z; } Vec3_30D8;
typedef struct { u8 pad0[0x10]; f32 unk10; u8 pad14[0x10]; Vec3_30D8 pos; } Rec68_30D8;
typedef struct { u8 pad0[0x40C]; s32 unk40C; s32 unk410; } Sub_30D8;
typedef struct { u8 pad0[0x2E]; s16 unk2E; Sub_30D8 *unk30; } Rec18_30D8;
void queueEffectRequest(void *, void *, s32, s32, s32, s32);
extern s16 D_80044EC6;
extern f32 D_80045418;
extern u16 D_8004541C;
extern s32 D_800458B0;
extern f32 gFragVelocityScale;
extern Rec18_30D8 effectMatrices;
extern Rec68_30D8 effectAnchor;
extern Vec3_30D8 effectAnchorPos;
extern Vec3_30D8 D_8007BED8;

void func_802C30D8(void) {
    f32 dx, dy, dz;

    if (D_80044EC6 == 0) {
        if (effectAnchor.unk10 <= *(f32 *)0x2183BC) {
            effectMatrices.unk30->unk410 = 0;
            effectMatrices.unk30->unk40C = 0;
            queueEffectRequest(&effectAnchor, &effectMatrices, 0x12, 0xA, 0x28, 2);
        }
        if (D_8004541C != 0 && effectMatrices.unk2E >= 0x29) {
            queueEffectRequest(&effectAnchor, &effectMatrices, 0, 0xA, 0x28, 2);
            D_800458B0 = 2;
            D_8007BED8 = effectAnchor.pos;
        }
    } else if (effectMatrices.unk2E >= 0x29 || D_80045418 > *(f32 *)0x2183C0) {
        dx = effectAnchorPos.x - effectAnchor.pos.x;
        dy = effectAnchorPos.y - effectAnchor.pos.y;
        dz = effectAnchorPos.z - effectAnchor.pos.z;
        if (dx * dx + dy * dy + dz * dz < gFragVelocityScale * *(f32 *)0x2183C4) {
            queueEffectRequest(&effectAnchor, &effectMatrices, 0, 0xA, 0x28, 2);
            D_800458B0 = 2;
            D_8007BED8 = effectAnchor.pos;
        }
    }
}
