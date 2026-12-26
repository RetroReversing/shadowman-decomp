typedef struct { f32 minX, maxX, minY, maxY, minZ, maxZ; } Box802BE0A8;
typedef struct { s16 type; s16 pad; Box802BE0A8 box; } Rec802BE0A8;
typedef struct { u8 pad0[0xC]; Rec802BE0A8 *recs; u8 pad10[0x12]; s16 count; } Hdr802BE0A8;
typedef struct Node802BE0A8 { struct Node802BE0A8 *next; s32 unk4; Box802BE0A8 *box; } Node802BE0A8;
typedef struct { u8 pad0[0x24]; f32 x, y, z; } Pos802BE0A8;
s32 pointInZoneBox(f32, f32, f32, void *);
s32 func_802BDF08(f32, f32, f32, void *, f32);
extern Node802BE0A8 *D_8002E0A4;
extern f32 effectParticleIds;
extern s32 D_8005E9D8;
extern Hdr802BE0A8 *activeSkin;
extern s32 D_8005E9F4;
extern Pos802BE0A8 levelTarget;

/* Checks the level target against the active skin boxes and the zone list, raising the effect height to the highest box top it is inside and setting the zone flags. */
void updateLevelTargetZones(void) {
    s32 i;
    s32 count;
    Rec802BE0A8 *rec;
    Node802BE0A8 *node;

    D_8005E9F4 = 0;
    D_8005E9D8 = 0;
    count = activeSkin->count;
    rec = activeSkin->recs;
    i = 0;
    if (count > 0) {
        f32 off = *(f32 *)0x218168;
        f32 radius = *(f32 *)0x21816C;
        do {
            switch (rec->type) {
            case 2:
                if (func_802BDF08(levelTarget.x, levelTarget.y - off, levelTarget.z, &rec->box, radius)) {
                    if (D_8005E9F4 == 0) {
                        effectParticleIds = rec->box.maxY;
                        D_8005E9F4 = 1;
                    } else if (rec->box.maxY > effectParticleIds) {
                        effectParticleIds = rec->box.maxY;
                    }
                }
                break;
            case 6:
                if (func_802BDF08(levelTarget.x, levelTarget.y - off, levelTarget.z, &rec->box, radius)) {
                    if (D_8005E9F4 == 0) {
                        D_8005E9F4 = 1;
                        effectParticleIds = rec->box.maxY;
                    } else if (rec->box.maxY > effectParticleIds) {
                        effectParticleIds = rec->box.maxY;
                    }
                    D_8005E9D8 = 1;
                }
                break;
            }
            rec++;
            do { i++; } while (0);
        } while (i < count);
    }
    node = D_8002E0A4;
    if (node != NULL) {
        Pos802BE0A8 *pos = &levelTarget;
        f32 off2 = *(f32 *)0x218170;
        do {
            Box802BE0A8 *box = node->box;
            if (box != NULL && pointInZoneBox(pos->x, pos->y - off2, pos->z, box)) {
                effectParticleIds = box->maxY;
                D_8005E9F4 = 1;
                D_8005E9D8 = 1;
            }
            node = node->next;
        } while (node != NULL);
    }
}
