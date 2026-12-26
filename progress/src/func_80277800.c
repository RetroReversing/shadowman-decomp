typedef struct { f32 x, y, z; } Vec3;
typedef struct { u8 pad0[0xC]; Vec3 vel; Vec3 rot; Vec3 pos; u8 pad30[0x38]; s32 unk68; u8 pad6C[5]; u8 unk71; } Camera;
typedef struct { u8 pad0[0x24]; Vec3 pos; } Actor;
typedef struct { u8 pad0[8]; s16 unk8; u8 padA[0x2A]; } Level;
typedef struct { u8 pad0[0x10]; s32 unk10; u8 pad14[8]; s16 unk1C; } Music;
extern s32 D_8005EA14;
extern s32 D_8005276C;
extern Camera effectAnchor;
extern Actor *D_8005E9EC;
extern Vec3 D_800752D8;
extern s32 D_8002D2B4;
extern const Level D_209890[];
extern s32 D_80074BB0;
extern Vec3 D_80074F70;
extern s32 D_800305F8;
extern u8 effectMatrices[];
extern Music *D_8005E9F0;
extern s32 D_800312C0;
extern s32 gFragPool;
extern s32 D_8006973C;
void func_80109D88(void);
void modelSlotRequest(s32, s32, s32);
void queueEffectRequest(void *, void *, s32, s32, s32, s32);
void func_80237AA8(void);
void func_80277800(s32 arg0) {
    func_80109D88();
    D_8005276C = 1;
    modelSlotRequest(D_8005EA14, arg0, 1);
    effectAnchor.unk71 = arg0;
    D_8002D2B4 = arg0;
    D_80074F70.x = D_800752D8.x = effectAnchor.pos.x = D_8005E9EC->pos.x;
    D_80074F70.y = D_800752D8.y = effectAnchor.pos.y = D_8005E9EC->pos.y;
    D_80074F70.z = D_800752D8.z = effectAnchor.pos.z = D_8005E9EC->pos.z;
    D_800305F8 = 0;
    effectAnchor.rot.x = 0.0f;
    effectAnchor.rot.z = 0.0f;
    effectAnchor.vel.x = 0.0f;
    effectAnchor.vel.y = 0.0f;
    effectAnchor.vel.z = 0.0f;
    effectAnchor.unk68 = 0;
    if (D_209890[D_80074BB0].unk8 == 1) {
        queueEffectRequest(&effectAnchor, effectMatrices, 0, 10, 0, 2);
    }
    D_800312C0 = 100;
    if (D_8005E9F0->unk10 != 0) {
        gFragPool = D_8005E9F0->unk10;
        D_8006973C = D_8005E9F0->unk1C;
        func_80237AA8();
    }
}
