typedef struct { u8 p0[0xD]; s8 sD; s8 sE; u8 p1[0x6C - 0xF]; } E212078;
typedef struct { u8 p0[0x2C]; u16 u2C; u8 p1[0x12]; u8 b40; u8 p2[3]; s32 flags; u8 p3[0x14]; s8 s5C; } P7AFF8;
typedef struct { u8 p0[0x1C]; f32 f1C; } P6A4FC;
extern E212078 gWeaponTable[];
extern P6A4FC *gPlayerMotion;
extern P7AFF8 *gPlayerActor;
void setPlayerState(s32);
void func_80270E0C(f32);
f32 func_802712B0(f32, f32);

s32 func_80277400(u8 arg0) {
    E212078 *tbl = gWeaponTable;
    E212078 *ent = &tbl[gPlayerActor->b40];
    s8 limit = ent->sD;
    u16 want = gPlayerActor->u2C;
    f32 cur = gPlayerMotion->f1C;

    if (gPlayerActor->flags & 0x40) {
        limit = ent->sE;
    }
    if (func_802712B0(cur, want) <= limit || gPlayerActor->s5C == 0) {
        gPlayerMotion->f1C = gPlayerActor->u2C;
        setPlayerState(arg0);
        gPlayerActor->flags &= ~0x40;
        gPlayerActor->flags &= ~0x400000;
        return 1;
    }
    func_80270E0C(gPlayerActor->s5C);
    return 0;
}
