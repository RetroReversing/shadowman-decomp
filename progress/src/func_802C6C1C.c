typedef struct { u8 pad0[0x1C]; f32 unk1C; u8 pad20[0x28]; f32 unk48; u8 pad4C[0x2C]; f32 unk78; u8 pad7C[0x2C]; f32 unkA8; u8 padAC[0x5C]; f32 unk108; } Parts;
typedef struct { s32 unk0; s16 state; u8 pad6[0x3E]; Parts *parts; } Actor;
typedef struct { u8 pad0[0x1C]; f32 unk1C; } Body;
extern f32 D_8002D410[];
extern s32 gInputFlags;
extern Actor effectMatrices;
extern Body effectTarget;
void queueEffectRequest(void *, void *, s32, s32, s32, s32);
void func_802C413C(void);
void func_802C2CC0(void);
void updateSurfaceContactState(void);
void func_802CC190(void);

void func_802C6C1C(void) {
    switch (effectMatrices.state) {
    case 6:
        effectTarget.unk1C -= gFragVelocityScale * (D_8002D410[0] * *(const f32 *)0x21850C);
        if (!(gInputFlags & 4)) {
            queueEffectRequest(&effectTarget, &effectMatrices, 0, 0xA, 0x4B, 2);
        }
        break;
    case 7:
        effectTarget.unk1C += gFragVelocityScale * (D_8002D410[1] * *(const f32 *)0x218510);
        if (!(gInputFlags & 8)) {
            queueEffectRequest(&effectTarget, &effectMatrices, 0, 0xA, 0x4B, 2);
        }
        break;
    }

    if ((gInputFlags & 0x24) == 0x24 || (gInputFlags & 0x800000)) {
        queueEffectRequest(&effectTarget, &effectMatrices, 0xA6, 0xA, 0x3C, 2);
    } else if ((gInputFlags & 0x28) == 0x28) {
        queueEffectRequest(&effectTarget, &effectMatrices, 0xA7, 0xA, 0x3C, 2);
    }

    if (gInputFlags & 4) {
        effectMatrices.parts->unk1C += (*(const f32 *)0x218514 - effectMatrices.parts->unk1C) * *(const f32 *)0x218518;
        effectMatrices.parts->unkA8 += (*(const f32 *)0x21851C - effectMatrices.parts->unkA8) * *(const f32 *)0x218518;
        effectMatrices.parts->unk78 += (*(const f32 *)0x21851C - effectMatrices.parts->unk78) * *(const f32 *)0x218518;
        effectMatrices.parts->unk48 += (*(const f32 *)0x21851C - effectMatrices.parts->unk48) * *(const f32 *)0x218518;
        effectMatrices.parts->unk108 += (*(const f32 *)0x218520 - effectMatrices.parts->unk108) * *(const f32 *)0x218518;
    } else if (gInputFlags & 8) {
        effectMatrices.parts->unk1C += (*(const f32 *)0x218524 - effectMatrices.parts->unk1C) * *(const f32 *)0x218528;
        effectMatrices.parts->unkA8 += (*(const f32 *)0x21852C - effectMatrices.parts->unkA8) * *(const f32 *)0x218528;
        effectMatrices.parts->unk78 += (*(const f32 *)0x21852C - effectMatrices.parts->unk78) * *(const f32 *)0x218528;
        effectMatrices.parts->unk48 += (*(const f32 *)0x21852C - effectMatrices.parts->unk48) * *(const f32 *)0x218528;
        effectMatrices.parts->unk108 += (*(const f32 *)0x218530 - effectMatrices.parts->unk108) * *(const f32 *)0x218528;
    }

    func_802C413C();
    func_802C2CC0();
    updateSurfaceContactState();
    func_802CC190();
}
