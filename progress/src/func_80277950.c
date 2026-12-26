typedef struct { u8 pad0[0x9A]; u16 state; u8 pad1[0xA6-0x9C]; s16 timer; } A;
typedef struct { u8 pad0[0x28]; f32 f; u8 pad1[0x71-0x2C]; s8 mode; u8 pad2[0x88-0x72]; void *p; } B;
extern s32 D_800458F0;
extern u16 D_80052776;
extern void *gPlayerMotion;
extern A *gStepperActor;
extern B *gStepperMotion;
extern f32 D_802142E0;
extern f32 D_802142E4;
void func_802D2180(void *);
void func_8027363C(void *, s32);
void func_80273E28(void);

void func_80277950(void) {
    if (D_800458F0 != 0) {
        func_802D2180(gPlayerMotion);
    } else {
        switch (gStepperActor->state) {
        case 0:
            if (gStepperMotion->mode != 9) {
                func_8027363C(gStepperMotion->p, 9);
                gStepperMotion->f = *(f32 *)0x2142E0;
            }
            break;
        case 1:
            func_80273E28();
            gStepperActor->timer -= D_80052776;
            if (gStepperActor->timer < 0) {
                gStepperMotion->f -= *(f32 *)0x2142E4;
                gStepperActor->state = 0;
            }
            break;
        }
    }
}
