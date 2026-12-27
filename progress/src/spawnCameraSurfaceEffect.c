s32 findSlotInCameraPrism(void *, void *, void *);
void spawnSurfaceEffect(f32, s32, s32, s32);
typedef struct { u8 pad[0x24]; u8 unk_24; u8 pad2[0x47]; } Ent;
extern Ent gWeaponTable[];
extern s32 gPlayerMotion;
extern u8 *gPlayerActor;
extern u8 *gCamera;

/* Once per camera, when no effect has been spawned yet (flag at 0x66), tests the two camera
 * probe segments in turn and spawns a surface effect at the first one that hits. The effect's
 * size comes from the player's weapon table entry. */
void spawnCameraSurfaceEffect(void) {
    s32 hit;

    if (gCamera[0x66] == 0) {
        hit = findSlotInCameraPrism(gCamera + 0x164, gCamera + 0x158, gCamera + 0x140);
        if (hit > 0) {
            spawnSurfaceEffect((f32)(gWeaponTable[gPlayerActor[0x40]].unk_24 * 0x64), gPlayerMotion + 0x24, 7, hit + 0x16);
            gCamera[0x66] = 1;
        } else {
            hit = findSlotInCameraPrism(gCamera + 0x140, gCamera + 0x14C, gCamera + 0x164);
            if (hit <= 0) return;
            spawnSurfaceEffect((f32)(gWeaponTable[gPlayerActor[0x40]].unk_24 * 0x64), gPlayerMotion + 0x24, 7, hit + 0x16);
            gCamera[0x66] = 1;
        }
    }
}
