typedef struct { f32 x, y, z; } Vec3_D6A0;
typedef struct {
    u8 pad0[0x14];
    s8 unk14;
    u8 pad15[0x17];
    u16 unk2C;
    u8 pad2E[0xD];
    u8 state;
    u8 pad3C[8];
    s32 flags;
    u8 pad48[0x14];
    s8 turn;
    u8 pad5D[0xF];
    f32 dist;
    Vec3_D6A0 target;
    u8 pad7C[8];
    f32 unk84;
    u8 pad88[0xA];
    u16 unk92;
    u8 pad94[2];
    u16 unk96;
    u8 pad98[4];
    s16 unk9C;
    s16 unk9E;
    s16 timer;
    u8 padA2[0xE];
    Vec3_D6A0 home;
    u8 padBC[4];
    f32 yaw;
    f32 unkC4;
    f32 unkC8;
    f32 unkCC;
    f32 unkD0;
} Brain_D6A0;
typedef struct { u8 pad0[0x1C]; f32 yaw; u8 pad20[4]; Vec3_D6A0 pos; } Actor_D6A0;

extern Brain_D6A0 *gPlayerActor;
extern Actor_D6A0 *gPlayerMotion;
extern Actor_D6A0 levelTarget;
extern u16 D_80052776;
extern f32 D_8007B250;
extern f32 D_8007B254;
extern s16 D_80036410[];

s32 playPositionalSound(s16, Vec3_D6A0 *, s32);
s32 randomInt(void);
void applyActorScale(Actor_D6A0 *);
s32 func_8026F8FC(void);
void setPlayerState(u8);
void func_80270E0C(f32);
f32 func_802712B0(f32, f32);
s32 func_80271F88(s32, s32);
s32 func_8027206C(s32, s32);
s32 func_80272100(s32);
f32 func_80272214(f32);
f32 playerTurnDelta(void);
void func_80274A90(s32, s16 *, s32);
void func_802776D8(s32);
s32 func_8028DD98(s32, f32);
void func_8028E114(s32);
void func_8028E3E8(f32, f32, f32, f32);
void loadWeaponSlot(u8);
f32 sqDistanceWithin(f32, f32, f32, f32, f32, f32, f32);
void updatePlayerDamage(void);
s32 selectPlayerState(s32, s32, s32, s32);
void func_8028DEC0(void);
void func_8028DFC0(void);

#define WRAP(a) if (a < 0.0f) { a += 360.0f; } if (a > 360.0f) { a -= 360.0f; }

void func_8028D6A0(void)
{
    f32 dist;
    f32 turn;
    f32 a;

    updatePlayerDamage();
    if (gPlayerActor->flags & 0x10000000) {
        return;
    }
    gPlayerActor->flags &= ~0x40;
    if (!(u8)func_8026F8FC()) {
        return;
    }
    gPlayerActor->timer -= D_80052776;
    if (gPlayerActor->timer < 0) {
        gPlayerActor->timer = randomInt() % 127 + 127;
        playPositionalSound(0x34, &gPlayerMotion->pos, 0);
    }
    gPlayerMotion->yaw = gPlayerActor->yaw;
    applyActorScale(gPlayerMotion);
    dist = gPlayerActor->dist;
    if (gPlayerActor->state >= 2 && gPlayerActor->state != 21) {
        D_8007B250 = func_80272214(4000.0f);
        if ((u8)func_8028DD98(gPlayerActor->state, dist) == 1 && gPlayerActor->unk14 <= 0) {
            gPlayerActor->unk14 = 0x1E;
            setPlayerState(6);
        }
        if (gPlayerActor->unk92 == 1 || gPlayerActor->unk92 == 2) {
            a = playerTurnDelta();
            WRAP(a)
            if (a > 170.0f && a < 190.0f) {
                gPlayerActor->turn *= 0.75f;
            }
            func_80270E0C(gPlayerActor->turn);
        } else {
            gPlayerActor->unkD0 = 5.0f;
            if (gPlayerActor->turn != 0) {
                turn = fabs(gPlayerActor->turn);
                if (turn < func_802712B0(gPlayerMotion->yaw, gPlayerActor->unk2C)) {
                    func_80270E0C(gPlayerActor->turn);
                    if (gPlayerActor->unk96 == 1) {
                        gPlayerActor->unkD0 = 10.0f;
                    } else {
                        gPlayerActor->unkD0 = 0.0f;
                    }
                }
            }
        }
        func_8028E3E8(gPlayerActor->unkC8, gPlayerActor->unkCC, gPlayerActor->unkD0, 0.9f);
        gPlayerActor->yaw = gPlayerMotion->yaw;
    }
    switch (gPlayerActor->state) {
    case 0:
        selectPlayerState(6, 7, 6, 0x4B);
        return;
    case 1:
        gPlayerActor->flags |= 0x10000;
        gPlayerActor->flags &= ~0x08000000;
        func_80272100(21);
        return;
    case 2:
        func_80271F88(12, 0x4B);
        func_8028E114(21);
        break;
    case 21:
        loadWeaponSlot(0x25);
        setPlayerState(20);
        break;
    case 20:
        gPlayerActor->unkC4 = 15.0f;
        func_8028DFC0();
        gPlayerActor->unk92 = 0;
        gPlayerActor->unkD0 = 5.0f;
        gPlayerActor->target.x = gPlayerActor->home.x;
        gPlayerActor->target.y = gPlayerActor->home.y;
        gPlayerActor->target.z = gPlayerActor->home.z;
        D_8007B254 = sqDistanceWithin(gPlayerActor->home.x, gPlayerActor->home.y, gPlayerActor->home.z, gPlayerMotion->pos.x, gPlayerMotion->pos.y, gPlayerMotion->pos.z, 300.0f);
        if (D_8007B254 != -1.0f) {
            gPlayerActor->unkD0 = 0.0f;
            gPlayerActor->target.x = levelTarget.pos.x;
            gPlayerActor->target.y = levelTarget.pos.y;
            gPlayerActor->target.z = levelTarget.pos.z;
            gPlayerActor->unk92 = 2;
        }
        if (gPlayerActor->unk92 != 0) {
            if (D_8007B250 != -1.0f) {
                gPlayerActor->unk92 = 1;
                gPlayerActor->unkD0 = 0.0f;
                gPlayerActor->target.x = levelTarget.pos.x;
                gPlayerActor->target.y = levelTarget.pos.y;
                gPlayerActor->target.z = levelTarget.pos.z;
                gPlayerActor->unk9C = 4;
            }
            if (D_8007B254 == -1.0f || D_8007B250 == -1.0f) {
                gPlayerActor->unkD0 = 5.0f;
                gPlayerActor->unk92 = 0;
                gPlayerActor->target.x = gPlayerActor->home.x;
                gPlayerActor->target.y = gPlayerActor->home.y;
                gPlayerActor->target.z = gPlayerActor->home.z;
            }
        }
        if (gPlayerActor->unk92 != 0) {
            gPlayerActor->unk9E = 0;
            gPlayerActor->turn = 0;
            a = playerTurnDelta();
            WRAP(a)
            if (a < 160.0f || a > 200.0f) {
                gPlayerActor->flags &= ~0x40;
                func_802776D8(gPlayerActor->state);
            }
        } else {
            gPlayerActor->turn = 0;
            gPlayerActor->unk9E = 1;
            gPlayerActor->flags &= ~0x40;
            func_802776D8(gPlayerActor->state);
        }
        gPlayerActor->flags &= ~0x10000;
        gPlayerActor->flags |= 0x08000000;
        setPlayerState(2);
        break;
    case 12:
        func_80274A90(2, D_80036410, 2);
        func_8028DEC0();
        break;
    case 6:
        func_8027206C(10, 0x64);
        setPlayerState(10);
        break;
    case 10:
        if ((u8)func_80272100(2) == 1) {
            func_8027206C(12, 0x4B);
        }
        break;
    }
    a = gPlayerActor->unk84;
    a += 180.0f;
    WRAP(a)
    gPlayerMotion->yaw = a;
    applyActorScale(gPlayerMotion);
}
