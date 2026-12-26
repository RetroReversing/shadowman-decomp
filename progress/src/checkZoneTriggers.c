typedef struct { s16 type; s16 id; f32 x0, x1, y0, y1, z0, z1; } Zone;
typedef struct { s32 current; u8 p0[8]; Zone *zones; s32 unk10; u8 p1[8]; s16 unk1C; u8 p2[4]; s16 count; } Level;
extern Level *activeSkin;
extern s32 D_8002C0F0;
extern s32 D_8002D290[];
extern s32 activeTeam;
extern s32 D_8005E9CC;
extern s32 activeModelBank;
extern s32 fragPoolCount;
extern s32 gFragPool;
extern s32 D_800753E4;
extern s8 levelTarget[];
extern char D_2022CC[];
void func_801186D0(char *, char *, s32);
void drawWorldLabel(f32, f32, f32, char *);
s32 pointInZoneBox(f32, f32, f32, f32 *);
void updateStepHeightFootprint(void);
void resetFragmentState(void);
void modelSlotRequest(s32, s32, s32);
void activateZoneTrigger(s32);

void checkZoneTriggers(f32 arg0, f32 arg1, f32 arg2) {
    char buf[0x28];
    Zone *z = activeSkin->zones;
    s32 i;

    i = 0;
    while (i < activeSkin->count) {
        if (D_8002C0F0 & 0x200) {
            if ((z->type >= 0 && z->type < 4) || z->type == 6 || z->type == 5) {
                func_801186D0(buf, D_2022CC, D_8002D290[z->type]);
                drawWorldLabel((z->x1 - z->x0) * 0.5f + z->x0, (z->y1 - z->y0) * 0.5f + z->y0, (z->z1 - z->z0) * 0.5f + z->z0, buf);
            }
        }
        if (pointInZoneBox(arg0, arg1, arg2, &z->x0)) {
            switch (z->type) {
            case 0:
                if (activeSkin->current != z->id) {
                    modelSlotRequest(activeModelBank, z->id, 1);
                    activeTeam = z->id;
                    updateStepHeightFootprint();
                    if (activeSkin->unk10 != 0) {
                        gFragPool = activeSkin->unk10;
                        fragPoolCount = activeSkin->unk1C;
                        resetFragmentState();
                    }
                    return;
                }
                break;
            case 1:
                if (D_800753E4 == 0) {
                    activateZoneTrigger(z->id);
                }
                if (levelTarget[0x71] == -1 && D_800753E4 == 4) {
                    activateZoneTrigger(z->id);
                }
                break;
            case 3:
D_8005E9CC = z->id; D_8005E9CC = 0;
                break;
            }
        }
        z++;
        i++;
    }
}
