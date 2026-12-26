typedef struct { u8 pad0[0x3A0]; f32 unk3A0; u8 pad3A4[0x68]; s32 unk40C; s32 unk410; u8 pad414[0x11EC]; f32 unk1600; } Anim;
typedef struct { u8 pad0[0x30]; Anim *anim; } Actor;
typedef struct { u8 pad0[0xC]; f32 x, y, z; u8 pad18[0x1C]; f32 m[9]; } Body;
typedef struct { s32 unk0; u8 pad4[0x12]; s16 unk16; u8 pad18[0x368]; f32 unk380; } Ctl;
extern s32 gInputFlags;
extern s32 D_800458AC;
extern Ctl D_80044EB0;
extern Actor effectMatrices;
extern Body effectTarget;
void func_8023A154(f32, f32, f32, void *, void *);
void queueEffectRequest(void *, void *, s32, s32, s32, s32);

void func_802C413C(void) {
    f32 out[3];

    if ((gInputFlags & 0x80) && D_800458AC == 0 && D_80044EB0.unk16 != 0 && D_80044EB0.unk0 != 0) {
        effectMatrices.anim->unk410 = 0;
        effectMatrices.anim->unk40C = 0;
        func_8023A154(effectTarget.x, effectTarget.y, effectTarget.z, out, effectTarget.m);
        D_800458AC = 1;
        if (gInputFlags & 1) {
            effectTarget.x = 0;
            effectTarget.y = 0;
            effectTarget.z = 0;
            if (out[2] > *(f32 *)0x218430) {
                out[2] = *(f32 *)0x218430;
            }
            effectMatrices.anim->unk3A0 = out[2];
            queueEffectRequest(&effectTarget, &effectMatrices, 0x22, 0xA, 0xA, 2);
            D_80044EB0.unk380 = *(f32 *)0x218434;
        } else if (gInputFlags & 2) {
            if (out[2] < *(f32 *)0x218438) {
                out[2] = *(f32 *)0x218438;
            }
            effectMatrices.anim->unk1600 = *(f32 *)0x21843C;
            queueEffectRequest(&effectTarget, &effectMatrices, 0x65, 0xA, 0xA, 2);
            D_80044EB0.unk380 = *(f32 *)0x218440;
        } else {
            effectMatrices.anim->unk3A0 = 0.0f;
            queueEffectRequest(&effectTarget, &effectMatrices, 0xF, 0xA, 0x14, 2);
            D_80044EB0.unk380 = *(f32 *)0x218444;
        }
    }
}
