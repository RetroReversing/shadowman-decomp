typedef struct { f32 x, y, z; } Vec3;
typedef struct { u8 pad0[0xC]; void *data; } Anim;
typedef struct {
    u8 pad00[0x3B];
    u8 mode;
    u8 pad3C[0x44 - 0x3C];
    s32 flags;
    u8 pad48[0x5A - 0x48];
    s16 field5A;
    u8 pad5C[0x92 - 0x5C];
    u16 field92;
    u16 field94;
} Player;
typedef struct {
    u8 pad00[0x20];
    f32 field20;
    u8 pad24[4];
    s16 field28;
    u8 pad2A[2];
    u16 field2C;
    u8 pad2E[0x5D - 0x2E];
    u8 field5D;
    u8 pad5E[0x68 - 0x5E];
    u16 *field68;
    u8 pad6C[0x74 - 0x6C];
    u8 anim74[0x48];
    u8 animBC[0x48];
    Anim *anim;
    u8 pad108[0x128 - 0x108];
    u8 field128;
    u8 pad129[3];
    u32 field12C;
    u8 pad130[8];
    u8 field138;
    u8 pad139[3];
    u16 field13C;
    u8 pad13E[0x170 - 0x13E];
    u16 field170;
} Boss;
typedef struct { u8 pad0[0xC]; s16 c, e, g; } Vel;
typedef struct { u8 pad0[0x24]; Vec3 pos; u8 pad30[0x64 - 0x30]; Vel *vel; } Obj;
typedef struct { u8 pad00[8]; s16 field8; u8 pad0A[0x2A]; } Row209890;

Boss *func_8010B5CC(s32, s32);
void func_8010B5DC(void);
u16 func_8010BABC(u16);
void func_8010BD70(Boss *, s32);
void func_8010BF6C(Boss *);
void func_8010C0E8(Boss *);
u8 updateWalkerSteering(Boss *);
s16 findNearestPathNode(Vec3 *, f32);
void func_8010CDA8(Player *, Boss *);
void func_8010D13C(Boss *, void *, void *);
void func_8010D1A0(Boss *);
void *pickMotionEntry(Boss *, void **, s32);
void func_8010D9EC(Anim *, Boss *);
void func_8010E7D8(Boss *, void *);
void applyActorScale(Obj *);
s32 gameFlagIsSet(s32);
u8 func_8026F8FC(void);
void setPlayerState(u8);
void updatePlayerDamage(void);
void func_80271F88(s32, s32);
void playerTurnDelta(void);
void func_802737DC(void);
void func_80274204(s32);
void func_80274A90(s32, void *, s32);
void func_80276050(void);
void func_80287484(void);
void func_802D2180(Obj *);
void func_802D2B40(s32);

extern Row209890 D_209890[];
extern u8 D_80034754[], D_800347C0[], D_80034858[], D_800349C4[], D_80034A14[], D_80034B38[], D_80034B4C[];
extern s32 D_800458F0;
extern u8 D_8004EC85;
extern Obj *D_8004EC88[];
extern s32 gFragDecaySteps;
extern u16 D_80052776;
extern Obj *gPlayerMotion;
extern s32 currentLevel;
extern Player *gPlayerActor;
extern Boss *D_8007B1E0;
extern u32 D_8007B1E4;

static inline void distSq(Vec3 *a, Vec3 *b, Vec3 *d, f32 *out)
{
    d->x = a->x - b->x;
    d->y = a->y - b->y;
    d->z = a->z - b->z;
    *out = d->x * d->x + d->y * d->y + d->z * d->z;
}

void func_802869E0(void)
{
    void *anims[2];
    Vec3 home = { 20700.0f, 2900.0f, -2300.0f };
    Vec3 d;
    f32 dist;
    u16 snd;
    void *next;

    if (gameFlagIsSet(0x8A) == 0) {
        if (D_800458F0 == 1) {
            func_80276050();
            func_802D2180(gPlayerMotion);
        }
        return;
    }
    D_8007B1E0 = func_8010B5CC(gPlayerActor->field94, gPlayerActor->field92);
    if (D_800458F0 == 1) {
        func_80276050();
        func_802D2180(gPlayerMotion);
        return;
    }
    if (D_8007B1E0->field170 == 0) {
        D_8007B1E0->field170 = 1;
    }
    func_8010B5DC();
    gPlayerMotion->vel->c = 0;
    gPlayerMotion->vel->e = 0;
    gPlayerMotion->vel->g = 0;
    applyActorScale(gPlayerMotion);
    D_8007B1E0 = func_8010B5CC(gPlayerActor->field94, gPlayerActor->field92);
    D_8007B1E0->field20 = 0.8f;
    gPlayerActor->flags &= ~0x10;
    if (D_8007B1E0->field170 == 1) {
        D_8004EC85 = 1;
        func_8010D13C(D_8007B1E0, D_8007B1E0->anim74, D_800347C0);
        gPlayerActor->flags &= ~0x40000;
        D_8007B1E0->field28 = findNearestPathNode(&gPlayerMotion->pos, 2000.0f);
        D_8007B1E0->field170++;
    }
    if ((gPlayerActor->mode != 0xD && gPlayerActor->mode != 0xE) || D_209890[currentLevel].field8 == 1) {
        updatePlayerDamage();
    }
    if (func_8026F8FC() == 0) {
        return;
    }
    playerTurnDelta();
    if (gPlayerActor->mode != 1) {
        func_8010C0E8(D_8007B1E0);
        func_8010BF6C(D_8007B1E0);
    }
    if (gPlayerActor->mode != 0 && gPlayerActor->mode != 0xE && gPlayerActor->mode != 0xD) {
        snd = func_8010BABC(5);
        if (snd != 0xFFFF) {
            D_8007B1E0->field2C = snd;
            setPlayerState(0x14);
        }
        if (D_8007B1E0->field138 != 0 && D_8007B1E0->anim->data != D_80034B38 && D_8007B1E0->anim != (Anim *)D_8007B1E0->anim74) {
            func_8010D1A0(D_8007B1E0);
            func_8010D13C(D_8007B1E0, D_8007B1E0->animBC, D_80034B38);
        }
        if (D_8007B1E0->field128 == 0) {
            if (D_8007B1E0->field12C < 0x4B0) {
                D_8007B1E0->field12C += gFragDecaySteps;
            } else {
                D_8007B1E0->field128 = 1;
            }
        }
        if (D_8004EC88[0] == gPlayerMotion || D_8004EC88[1] == gPlayerMotion) {
            if (D_8007B1E0->anim->data != D_800349C4 && D_8007B1E0->anim->data != D_80034A14 && D_8007B1E0->anim != (Anim *)D_8007B1E0->anim74) {
                D_8007B1E0->field13C += D_80052776;
                if (D_8007B1E0->field13C > 0x28) {
                    func_8010D1A0(D_8007B1E0);
                    anims[0] = D_800349C4;
                    anims[1] = D_80034A14;
                    next = pickMotionEntry(D_8007B1E0, anims, 2);
                    if (next != NULL) {
                        func_8010D13C(D_8007B1E0, D_8007B1E0->animBC, next);
                    }
                }
            }
        } else {
            D_8007B1E0->field13C = 0;
        }
    }
    switch (gPlayerActor->mode) {
    case 0:
        switch (D_8007B1E4) {
        case 0:
            func_8010D13C(D_8007B1E0, D_8007B1E0->anim74, D_80034858);
            distSq(&gPlayerMotion->pos, &home, &d, &dist);
            if (dist > 570025.0f) {
                D_8007B1E4 = 2;
            } else {
                D_8007B1E4++;
            }
            break;
        case 1:
            func_8010D9EC(D_8007B1E0->anim, D_8007B1E0);
            break;
        case 2:
            func_802737DC();
            func_802D2B40(0xE);
            return;
        }
        /* fall through */
    case 14:
        if (D_209890[currentLevel].field8 == 1) {
            gPlayerActor->field5A = 1;
            gPlayerActor->flags &= ~0x2000;
        }
        setPlayerState(0);
        break;
    case 13:
        func_80271F88(6, 0x4B);
        func_80274204(2);
        break;
    case 1:
        func_80271F88(5, 0x64);
        return;
    case 2:
        gPlayerActor->flags &= ~0x8000;
        func_8010D9EC(D_8007B1E0->anim, D_8007B1E0);
        break;
    case 12:
        func_80274A90(2, D_80034754, 1);
        D_8007B1E0->field5D = 1;
        break;
    case 20:
        func_8010BD70(D_8007B1E0, D_8007B1E0->field68[1]);
        if (updateWalkerSteering(D_8007B1E0) == 0) {
            break;
        }
        /* fall through */
    default:
        setPlayerState(2);
        break;
    }
    func_8010E7D8(D_8007B1E0, D_80034B4C);
    func_8010CDA8(gPlayerActor, D_8007B1E0);
    D_8004EC88[0] = NULL;
    D_8004EC88[1] = NULL;
    func_80287484();
}
