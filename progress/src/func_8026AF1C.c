typedef struct { u8 unk0; char pad1[0xB]; f32 unkC; f32 unk10; char pad14[0xC]; f32 unk20; f32 unk24; f32 unk28; f32 unk2C; u8 unk30; u8 unk31; u8 unk32; u8 unk33; u8 unk34; u8 unk35; u8 unk36; u8 unk37; } E200E6C;
typedef struct { char pad0[0x14]; f32 unk14; char pad18[0x18]; s32 unk30[2]; s32 unk38[2]; f32 unk40[2]; u8 unk48[2]; s8 unk4A[2]; f32 unk4C[2]; f32 unk54[2]; } S8007DB78;
extern E200E6C *effectSetTable[];
extern S8007DB78 effectClock;
void func_8026B618(s32, s32);
void func_8026B718(s32, s32);
s32 func_8026B72C(s32);
s32 func_8026B744(s32);

void func_8026AF1C(s32 arg0) {
    E200E6C *e;
    f32 f;
    s32 v;

    v = effectClock.unk30[arg0];
    if (v != -1) {
        e = &effectSetTable[v][effectClock.unk48[arg0]];
        effectClock.unk40[arg0] += e->unk2C * effectClock.unk14;
        if (e->unk33) {
            effectClock.unk4C[arg0] += e->unkC;
        }
        if (e->unk34) {
            if (effectClock.unk4C[arg0] > e->unk10) {
                effectClock.unk4C[arg0] = e->unk10;
            }
        }
        if (e->unk36) {
            effectClock.unk54[arg0] += e->unk20;
        }
        if (e->unk37) {
            if (effectClock.unk54[arg0] > e->unk24) {
                effectClock.unk54[arg0] = e->unk24;
            }
        }
        if (effectClock.unk54[arg0] < 0.0f) {
            effectClock.unk54[arg0] = 0.0f;
        }
        if (effectClock.unk4C[arg0] < 0.0f) {
            effectClock.unk4C[arg0] = 0.0f;
        }
        f = effectClock.unk40[arg0];
        if (!(*(f32 *)0x20E310 <= f)) {
            v = (s32)f;
        } else {
            v = (s32)(f - *(f32 *)0x20E310);
v = v | 0x80000000;
        }
        if ((u8)v >= e->unk0) {
            if (e->unk30 != 1 && e->unk31 != 1) {
                if (func_8026B744(arg0) == -1) {
                    func_8026B618(arg0, func_8026B72C(arg0));
                } else {
                    func_8026B618(arg0, effectClock.unk4A[arg0]);
                }
                func_8026B718(arg0, -1);
            } else if (func_8026B744(arg0) != -1) {
                func_8026B618(arg0, effectClock.unk4A[arg0]);
                func_8026B718(arg0, -1);
            }
            if (e->unk31 == 1) {
                effectClock.unk40[arg0] = e->unk28;
            } else {
                effectClock.unk40[arg0] = 0;
            }
        }
    }
}
