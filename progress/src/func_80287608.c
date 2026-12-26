s32 func_8010EE1C(void *, void *, void *);
void spawnSurfaceEffect(f32, s32, s32, s32);
typedef struct { u8 pad[0x24]; u8 unk_24; u8 pad2[0x47]; } Ent;
extern Ent gWeaponTable[];
extern s32 gPlayerMotion;
extern u8 *gPlayerActor;
extern u8 *D_8007B1E0;

void func_80287608(void) {
    s32 v;
    if (D_8007B1E0[0x66] == 0) {
        v = func_8010EE1C(D_8007B1E0 + 0x164, D_8007B1E0 + 0x158, D_8007B1E0 + 0x140);
        if (v > 0) {
        spawnSurfaceEffect((f32)(gWeaponTable[gPlayerActor[0x40]].unk_24 * 0x64), gPlayerMotion + 0x24, 7, v + 0x16);
            D_8007B1E0[0x66] = 1;
        } else {
            v = func_8010EE1C(D_8007B1E0 + 0x140, D_8007B1E0 + 0x14C, D_8007B1E0 + 0x164);
            if (v <= 0) return;
        spawnSurfaceEffect((f32)(gWeaponTable[gPlayerActor[0x40]].unk_24 * 0x64), gPlayerMotion + 0x24, 7, v + 0x16);
            D_8007B1E0[0x66] = 1;
        }
    }
}
