typedef struct {
    u8 pad0[0x3B];
    u8 unk3B;
    u8 pad3C[0x98 - 0x3C];
    u16 unk98;
    u8 pad9A[4];
    s16 unk9E;
    u8 padA0[0x18];
    f32 unkB8;
} State_8028C79C;
typedef struct { u8 pad[0x1C]; f32 unk1C; } Obj_8028C79C;
extern Obj_8028C79C *gPlayerMotion;
extern State_8028C79C *gPlayerActor;
void applyActorScale(void *);
s32 func_80271F88(s32, s32);
s32 func_80272100(s32);
s32 playerWithinRange(f32);
void func_8028D100(void);
void func_8028CF48(void);

void func_8028C79C(void) {
    gPlayerMotion->unk1C = gPlayerActor->unkB8;
    applyActorScale(gPlayerMotion);
    switch (gPlayerActor->unk9E) {
    case 5:
        func_80271F88(5, 100);
        if ((u8)func_80272100(gPlayerActor->unk3B) == 1) {
            gPlayerActor->unk9E = -1;
        }
        break;
    case 2:
        func_80271F88(3, 100);
        if ((u8)func_80272100(gPlayerActor->unk3B) == 1) {
            if (gPlayerActor->unk98 == 0) {
                gPlayerActor->unk98 = 1;
            } else {
                gPlayerActor->unk98 = 0;
            }
            gPlayerActor->unk9E = -1;
        }
        break;
    case 1:
        func_80271F88(1, 100);
        if ((u8)func_80272100(gPlayerActor->unk3B) == 1) {
            gPlayerActor->unk9E = -1;
        }
        break;
    case 3:
        func_80271F88(2, 100);
        if ((u8)func_80272100(gPlayerActor->unk3B) == 1) {
            gPlayerActor->unk9E = -1;
        }
        break;
    case 0:
        func_80271F88(5, 100);
        /* fallthrough */
    case 4:
        if ((u8)playerWithinRange(*(f32 *)0x2153B8) == 1) {
            gPlayerActor->unk9E = -1;
        } else {
            func_8028D100();
            func_8028CF48();
        }
        break;
    }
}
