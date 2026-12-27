typedef struct { f32 x, y, z; } V43B08;
typedef struct { u8 pad0[0x24]; u8 unk24[0x10]; u8 unk34[0x24]; V43B08 unk58; u8 pad64[0xD]; s8 team; } C43B08;
typedef struct { s32 flags; s32 unk4; } F43B08;
typedef struct { u8 pad0[4]; s32 unk4; s32 state; C43B08 *config; F43B08 *flags; u8 pad14[4]; s32 unk18; u8 pad1C[0x1C]; s32 unk38; } A43B08;
typedef struct { u8 pad0[0x16]; s16 unk16; } P43B08;
extern u8 gMenuState[];
extern s32 targetDistanceBand;
extern P43B08 *gSlotState;
extern V43B08 D_80070798;
extern s32 activeCameraMode;
extern s32 activeModelBank;
extern s32 activeTeam;
extern u8 D_800751C8[];
extern s32 D_8002D488;
extern s32 gFragDecaySteps;
extern s8 fallbackModelSlot;
extern s32 D_80075B20;
extern s32 D_8002D48C;
s32 requestDmaSync(s32);
void sendPulseRequest(void);
s32 tickStepperTimer(A43B08 *);
void mtxMulPoint(f32, f32, f32, void *, void *);
void modelSlotRequest(s32, s32, s32);
void setCameraAimPos(void *, void *, void *);
void finishStepperState(A43B08 *);

/* Spawner state machine: when ready, places the team's model ahead of its config point and waits out its timer before finishing. */
s32 updateTeamSpawner(A43B08 *spawner) {
    F43B08 *flags = spawner->flags;
    C43B08 *config = spawner->config;

    switch (spawner->state) {
    case 0:
        break;
    case 1:
        requestDmaSync((s32)gMenuState);
        sendPulseRequest();
        if (tickStepperTimer(spawner)) {
            if (flags->flags & 0x40) {
                targetDistanceBand = 0;
                gSlotState->unk16 = 1;
            }
            spawner->unk38 = spawner->unk18;
            mtxMulPoint(0.0f, 0.0f, 1000.0f, &D_80070798, config->unk34);
            D_80070798.x += config->unk58.x;
            D_80070798.y += config->unk58.y;
            D_80070798.z += config->unk58.z;
            activeCameraMode = 3;
            activeTeam = config->team;
            modelSlotRequest(activeModelBank, activeTeam, 1);
            setCameraAimPos(D_800751C8, config->unk24, &D_80070798);
            spawner->state = 2;
        } else {
            spawner->state = 0;
        }
        break;
    case 2:
        if (D_8002D488 != 1) {
            spawner->unk38 -= gFragDecaySteps;
        }
        if (spawner->unk38 < 0 || D_8002D488 == 2) {
            activeCameraMode = 0;
            gSlotState->unk16 = 2;
            D_8002D488 = 0;
            {
                s32 next;
                do {
                    next = fallbackModelSlot;
                    spawner->state = 3;
                } while (0);
                activeTeam = next;
            }
        }
        break;
    case 3:
        if (D_80075B20 < D_8002D48C) {
            if (spawner->flags->unk4 == 1) {
                spawner->flags->unk4 = 0;
            }
        }
        finishStepperState(spawner);
        gSlotState->unk16 = 2;
        D_8002D488 = 0;
        if (!(spawner->unk4 & 1)) {
            spawner->state = 4;
        }
        break;
    case 4:
        break;
    }
    return 1;
}
