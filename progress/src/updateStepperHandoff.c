typedef struct { s32 x, y, z; } V3;
typedef struct { s16 anim[3]; u8 pad6[0x16]; u16 flags; u8 pad1E[0x16]; void *unk34; } A10C;
typedef struct { u8 pad0[0x90]; s16 unk90; u8 pad92[8]; u16 unk9A; u8 pad9C[0xA]; s16 unkA6; u8 padA8[0x64]; A10C *unk10C; } G;
typedef struct { u8 pad0[0xC]; s16 unkC; s16 unkE; s16 unk10; } C64;
typedef struct { V3 pos; u8 padC[0xC]; V3 rot; V3 prev; u8 pad30[0x34]; C64 *unk64; u8 pad68[9]; s8 unk71; u8 pad72[0x16]; s32 unk88; } Obj;
extern G *gStepperActor;
extern Obj *gStepperMotion;
extern Obj *gPlayerMotion;
extern G *gPlayerActor;
extern u8 D_800312D0[];
extern V3 D_2142E8;
extern V3 D_2142F4;
s32 gameFlagIsSet(s32);
void queueEffectRequest(void *, void *, s32, s32, s32, s32);
void applyActorScale(void *);
void moveNodeToGroup(s32, s32);

/* When the stepper actor reaches state 2 and game flag 0x8A is clear, hands player control to the stepper motion object: sets up its effect, resets its position and scale, and makes it the active player motion. */ void updateStepperHandoff(void) {
    if (gameFlagIsSet(0x8A) == 0) {
        G *g = gStepperActor;
        s32 state = g->unk9A;
        if (state == 2) {
            Obj *obj;
            V3 pos;
            V3 rot;
            g->unk10C->unk34 = D_800312D0;
            g->unk10C->anim[2] = -1;
            g->unk10C->anim[1] = -1;
            g->unk10C->anim[0] = -1;
            queueEffectRequest(gStepperMotion, g->unk10C, 1, 10, 10, state);
            gStepperActor->unk90 = 1;
            gStepperActor->unk10C->flags &= ~2;
            obj = gStepperMotion;
            pos = D_2142E8;
            rot = D_2142F4;
            *(V3 *)((u8 *)gStepperMotion + 0x24) = pos;
            *(V3 *)gStepperMotion = pos;
            *(V3 *)((u8 *)gStepperMotion + 0x18) = rot;
            applyActorScale(gStepperMotion);
            gStepperMotion->unk64->unkC = 0;
            gPlayerMotion = gStepperMotion;
            gStepperMotion->unk64->unkE = 0;
            gPlayerActor = gStepperActor;
            gStepperMotion->unk64->unk10 = 0;
            applyActorScale(gStepperMotion);
            gStepperActor->unkA6 = 0x8C;
            gStepperActor->unk9A = state;
            if (gStepperMotion->unk71 != 8) {
                moveNodeToGroup(gStepperMotion->unk88, 8);
            }
        }
    }
}
