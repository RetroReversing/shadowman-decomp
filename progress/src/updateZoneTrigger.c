typedef struct { u8 state; u8 flag5pad; s16 id; u8 b4; u8 b5; s16 h6; s16 h8; s16 hA; char box[1]; } S;
typedef struct { char pad[8]; S *p; } Obj;
typedef struct { f32 x, y, z; } P;
typedef struct { char pad0[6]; u8 unk6; char pad7[0x85]; u8 unk8C; } G;
s32 pointInZoneBox(f32, f32, f32, void *);
s32 isMusicChangePending(void);
void queueStepperSound(s32, s32, s32, s32);
void unlinkPointNode(void *);
extern s32 gUpdateFlags, spawnTriggersDisabled, currentLevel;
extern G pendingLevel;
extern volatile s16 gLastStepperSound;
extern s16 D_8004DF40;
extern P *stepHeightState;

/* When the player stands inside an active trigger zone, runs its action (a level event, a sound or a level change) and clears it if it is one-shot. */ void updateZoneTrigger(Obj *triggerObj) {
    S *zone = triggerObj->p;

    if ((gUpdateFlags & 1) && spawnTriggersDisabled == 0 && pendingLevel.unk6 != 1 && pendingLevel.unk8C != 5 &&
        zone != 0 && zone->state != 2 && zone->id != gLastStepperSound &&
        pointInZoneBox(stepHeightState->x, stepHeightState->y, stepHeightState->z, zone->box)) {
        if (zone->state == 1) {
            zone->state = 2;
            return;
        }
        {
            static void *const keepjt[3] = { &&La, &&Lb, &&Ldef };
            s32 swv = currentLevel;
            if ((u32)swv < 0x13) {
                goto *(void *)jtbl_1006A0[swv];
            }
            queueStepperSound((s32)((f32)zone->h8 * *(f32 *)0x1006EC), zone->id, zone->b4, zone->h6);
            goto Lend;
        }
La:
        D_8004DF40 = zone->id;
        goto Lend;
Lb:
        if (isMusicChangePending() && (gLastStepperSound == 1 || gLastStepperSound == 0x33 || gLastStepperSound == 0x45)) {
            goto Lend;
        }
Ldef:
        queueStepperSound((s32)((f32)zone->h8 * *(f32 *)0x1006EC), zone->id, zone->b4, zone->h6);
Lend:
        if (zone->b5) {
            unlinkPointNode(triggerObj);
        }
    }
}
