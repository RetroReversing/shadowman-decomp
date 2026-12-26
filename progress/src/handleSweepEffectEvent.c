typedef struct { f32 x, y, z; } V_802B6C20;
typedef struct { f32 x, y, z, w; } E_802B6C20;
typedef struct {
    u8 pad0[0x1C]; s32 unk1C; u8 pad20[0xC]; f32 unk2C; f32 unk30; u8 pad34[0x1C]; u8 unk50; u8 unk51; u8 pad52[2];
    u8 unk54[0x18]; V_802B6C20 unk6C; u8 pad78[0xC]; V_802B6C20 unk84; V_802B6C20 unk90;
} O_802B6C20;
typedef struct { u8 pad0[0x1C]; E_802B6C20 *unk1C; } B_802B6C20;
typedef struct { u8 pad0[8]; u16 unk8; } C_802B6C20;
typedef struct { B_802B6C20 *unk0; C_802B6C20 *unk4; } A_802B6C20;
extern V_802B6C20 effectSourcePoints;
extern s16 D_00216C40;
s32 queuePointEffect(void *, s32, s16);
void playSweepSlotSound(void *, s32);
void playTableSound(void *, s32);
void runSweepHandler(void *, void *);

/* Handles one sweep effect event: type 0 aims the effect from the sweep's first point, type 2 and 3 play their sounds and reset the effect's state, and every event advances its frame counter. */
void handleSweepEffectEvent(O_802B6C20 *effect, s32 eventType, A_802B6C20 *sweep) {
    if (eventType == 3) {
        u8 state = effect->unk51;
        f32 value = *(f32 *)0x216B44;
        effect->unk51 = state + 1;
        effect->unk30 = effect->unk2C = value;
        effect->unk84 = effectSourcePoints;
        if (!(effect->unk50 & 4)) {
            playTableSound(effect, 0x3F);
            effect->unk50 |= 4;
        }
    } else if (eventType == 2) {
        runSweepHandler(effect, sweep);
        {
            f32 value = *(f32 *)0x216B48;
            u8 state = effect->unk51;
            effect->unk51 = state + 1;
            effect->unk30 = effect->unk2C = value;
        }
        playSweepSlotSound(effect, 2);
        effect->unk84 = effectSourcePoints;
    } else if (eventType == 0) {
        E_802B6C20 *e = &sweep->unk0->unk1C[sweep->unk4->unk8];
        effect->unk84.x = ((f32 (*)(f32, f32))sqrtf)(__builtin_sqrtf(e->x * e->x + e->z * e->z), -e->y);
        effect->unk84.y = ((f32 (*)(f32, f32))sqrtf)(-e->x, -e->z);
        effect->unk84.z = 0.0f;
        effect->unk50 |= 4;
        effect->unk6C = effectSourcePoints;
        playSweepSlotSound(effect, 2);
        {
            u8 state = effect->unk51;
            f32 value = *(f32 *)0x216B4C;
            s32 temp = D_00216C40;
            effect->unk51 = state + 1;
            effect->unk30 = effect->unk2C = value;
            effect->unk1C = queuePointEffect(effect->unk54, 0x7F, temp);
        }
    }
    effect->unk90 = effect->unk6C;
}
