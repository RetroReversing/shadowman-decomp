typedef struct { char pad[0x64]; struct { char p[0xC]; s16 a, b, c; } *p64; char pad2[0x88-0x68]; s32 f88; } B4;
typedef struct { char pad[0x9A]; s16 f9a; } B0;
extern struct { char pad[0x10C]; void *f10c; s32 f110; } D_80045930;
extern char *gPlayerActor;
extern B0 *gStepperActor;
extern B4 *gStepperMotion;
extern s32 D_8007B0B8;
s32 gameFlagIsSet();
void func_8027003C();
void func_8027006C();
void func_8027363C();

void func_80278074(void *arg0) {
    s32 t;
    func_8027003C();
    D_80045930.f10c = arg0;
    gStepperMotion = arg0;
    t = *(s32 *)(gPlayerActor + 0x10C);
    gStepperActor = (B0 *)gPlayerActor;
    D_80045930.f110 = t;
    ((B0 *)gPlayerActor)->f9a = 0;
    if (gameFlagIsSet(0x6E, t) != 0 && gameFlagIsSet(0x8A) != 0) {
        gStepperMotion->p64->a = 0;
        gStepperMotion->p64->b = 0;
        gStepperMotion->p64->c = 0;
        func_8027363C(gStepperMotion->f88, 8);
        gStepperActor->f9a = 2;
    }
    D_8007B0B8 = 0;
    func_8027006C();
}
