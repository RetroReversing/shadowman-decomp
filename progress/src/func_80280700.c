typedef struct { u8 pad00[0x1C]; f32 angle; } Obj0700;
typedef struct {
    u8 pad00[0x38];
    u8 count;
    u8 pad39[0xB];
    s32 flags;
    s32 flags2;
    u8 pad4C[0x44];
    u16 unk90;
    u8 pad92[0xA];
    s16 timer;
    u8 pad9E[0x12];
    f32 unkB0;
    u8 padB4[8];
    f32 unkBC;
} State0700;
extern Obj0700 *gPlayerMotion;
extern State0700 *gPlayerActor;
void func_8027003C(void);
void func_8027206C(s32, s32);
s32 randomInt(void);
void setPlayerState(s32);
void func_802700F8(f32, f32, f32, s32, s32);
void func_8027006C(void);

void func_80280700(void) {
    State0700 *state;
    Obj0700 *obj;
    u32 i;

    func_8027003C();
    func_8027206C(0, 0);
    {
        f32 angle = randomInt() % 360;
        f32 a = *(f32 *)0x214A2C;
        f32 b = *(f32 *)0x214A30;
        gPlayerMotion->angle = angle;
        gPlayerActor->unkB0 = a;
        gPlayerActor->unkBC = b;
        gPlayerActor->timer = 0xC;
    }
    gPlayerActor->unk90 = 0;
    gPlayerActor->flags &= ~2;
    gPlayerActor->flags2 &= ~0x40;
    gPlayerActor->flags |= 0x20004;
    setPlayerState(2);
    gPlayerActor->flags &= ~0x08000000;
    if (gPlayerActor->count != 0) {
        state = gPlayerActor;
        obj = gPlayerMotion;
        i = 0;
        do {
            func_802700F8(0.0f, 0.0f, 0.0f, 1, 0);
            i++;
        } while (gPlayerActor->count >= i);
        gPlayerActor->count = 1;
        gPlayerMotion = obj;
        gPlayerActor = state;
    }
    func_8027006C();
}
