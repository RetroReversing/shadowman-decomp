typedef struct {
    u8 pad00[0x39];
    u8 m39;
    u8 pad3A;
    u8 m3B;
    u8 m3C;
    u8 pad3D[3];
    u8 m40;
    u8 pad41[0x13];
    s8 m54;
    u8 pad55[0x3D];
    u16 m92;
    u8 pad94[8];
    s16 m9C;
    s16 m9E;
    s16 mA0;
    s16 mA2;
    u8 padA4[4];
    s16 mA8;
    s16 mAA;
    s16 mAC;
    s16 mAE;
    u8 padB0[4];
    f32 mB4;
    u8 padB8[4];
    f32 mBC;
    u8 padC0[0x4C];
    u16 *m10C;
} Actor;

typedef struct {
    u8 pad00[0xC];
    s32 mC;
    s32 m10;
    s32 m14;
    u8 pad18[4];
    f32 m1C;
    u8 pad20[4];
    f32 m24;
    f32 m28;
    f32 m2C;
} Cam;

typedef struct {
    u8 pad00[0x10];
    f32 m10;
    u8 pad14[0x18];
    f32 m2C;
    u8 pad30[0x3C];
} Rec212;

extern Actor *gPlayerActor;
extern Cam *gPlayerMotion;
extern f32 zoneFloorY;
extern S_D_80075568_Layout levelTarget;
extern Rec212 gWeaponTable[];

s32 randomInt(void);
s32 spawnPlayerSurfaceEffect(f32);
s32 updatePlayerStateInRadius(f32, s32);
void setPlayerState(u8);
void addPlayerHeading(f32);
s32 requestPlayerTargetChangeDefault(s32, s32);
void maybeSetPlayerState(s16, s32);
u16 getWeaponLevel(void);
void findZoneAtPoint(f32, f32, f32);
u8 tryPlayerSweepShot(void);
void updatePlayerDamage(void);
void integratePlayerMotion(void);
void updatePlayerAimTimer(void);
void selectPlayerState(s32, s32, s32, s32);
void func_802705B8(s32);
void tryCompletePlayerTurn(s32);
f64 fabs(f64);

void func_8027C270(void) {
    Cam *c;
    S_D_80075568_Layout *b;
    s32 kind;
    s16 v;

    if (gPlayerActor->mAE-- <= 0) {
        gPlayerActor->mAE = 20;
        findZoneAtPoint(gPlayerMotion->m24, gPlayerMotion->m28, gPlayerMotion->m2C);
        gPlayerActor->mB4 = zoneFloorY - *(f32 *)0x214630;
        return;
    }
    if (tryPlayerSweepShot() == 0) {
        return;
    }
    if (gPlayerMotion->m28 > gPlayerActor->mB4) {
        gPlayerMotion->m28 = gPlayerActor->mB4;
    }
    updatePlayerDamage();
    switch (gPlayerActor->m3B) {
    case 0:
        selectPlayerState(-1, -1, -1, 0);
        return;
    case 1:
        updatePlayerStateInRadius(gWeaponTable[gPlayerActor->m40].m2C, 2);
        return;
    case 2:
        requestPlayerTargetChangeDefault(0, 0);
        if (gPlayerActor->m3C == 4) {
            c = gPlayerMotion;
            b = &levelTarget;
            if (*(f32 *)0x2146A0 < __builtin_fabsf(c->m28 - b->pos.y)) {
                gPlayerActor->mBC = *(f32 *)0x2146A4;
                if (c->m28 > b->pos.y) {
                    gPlayerActor->mBC = *(f32 *)0x2146A8;
                }
            }
        }
        if (gPlayerActor->m3C == 2) {
            if (gPlayerActor->m9C != 0) {
                gPlayerActor->m9C--;
            } else if (--gPlayerActor->mA8 <= 0) {
                gPlayerActor->mA8 = 150;
                if ((randomInt() & 0x1F) >= 0x10) {
                    gPlayerActor->m9E = (randomInt() & 6) - 3;
                    gPlayerActor->mA0 = (randomInt() & 0x14) + 0x14;
                    setPlayerState(0x14);
                } else {
                    gPlayerActor->m9E = (randomInt() & 4) - 2;
                    gPlayerActor->mA0 = (randomInt() & 0xA) + 0xA;
                    setPlayerState(0x16);
                }
            }
            if (randomInt() % 100 < 20) {
                gPlayerActor->mBC = 0;
                if (randomInt() % 100 < 16) {
                    gPlayerActor->mBC = *(f32 *)0x2146AC;
                }
                if (randomInt() % 100 < 4) {
                    gPlayerActor->mBC = *(f32 *)0x2146B0;
                }
            }
        }
        if (gPlayerActor->m54-- <= 0) {
            setPlayerState(4);
        }
        break;
    case 4:
        func_802705B8(5);
        gPlayerActor->m54 = 10;
        break;
    case 5:
        tryCompletePlayerTurn(2);
        break;
    case 3:
        addPlayerHeading((f32)(randomInt() & 7));
        gPlayerActor->m54 = 10;
        setPlayerState(2);
        break;
    case 15:
        if (gPlayerActor->m92 == 0) {
            gPlayerActor->m92 = 1;
            if ((randomInt() & 0x3F) >= 0x20) {
                gPlayerActor->m9E = -10;
            } else {
                gPlayerActor->m9E = 10;
            }
            gPlayerActor->mA0 = randomInt() % 3 + 15;
        } else if (--gPlayerActor->mA0 > 0) {
            addPlayerHeading(gPlayerActor->m9E);
        } else {
            gPlayerActor->m92 = 0;
            setPlayerState(2);
        }
        gPlayerMotion->mC = 0;
        gPlayerMotion->m10 = 0;
        gPlayerMotion->m14 = 0;
        gPlayerActor->m54 = 20;
        return;
    case 24:
        if (gPlayerActor->mA2-- <= 0) {
            gPlayerActor->m54 = 0;
            setPlayerState(2);
        }
        break;
    case 21:
        gPlayerMotion->m1C += gPlayerActor->m9E;
        if (gPlayerActor->mA0-- <= 0) {
            s32 r = randomInt();
            gPlayerActor->mBC = 0;
            gPlayerActor->mA2 = r % 25 + 25;
            gPlayerActor->mA0 = randomInt() % 10 + 15;
            setPlayerState(0x18);
        }
        break;
    case 20:
        gPlayerMotion->m1C += gPlayerActor->m9E;
        if (gPlayerActor->mA0-- <= 0) {
            gPlayerActor->m9E -= gPlayerActor->m9E * 2;
            gPlayerActor->mA0 = randomInt() % 10 + 15;
            setPlayerState(0x15);
        }
        break;
    case 23:
        gPlayerMotion->m1C += gPlayerActor->m9E;
        if (gPlayerActor->mA0-- <= 0) {
            gPlayerActor->m9E -= gPlayerActor->m9E * 2;
            gPlayerActor->mA0 = randomInt() % 10 + 15;
            setPlayerState(2);
        }
        break;
    case 22:
        gPlayerMotion->m1C += gPlayerActor->m9E;
        if (gPlayerActor->mA0-- <= 0) {
            gPlayerActor->mA0 = randomInt() % 10 + 15;
            setPlayerState(2);
        }
        break;
    case 25:
        gPlayerActor->m9E = (randomInt() & 0x18) - 12;
        gPlayerActor->mA0 = (randomInt() & 0xA) + 10;
        maybeSetPlayerState(0x7F, 0x17);
        break;
    }
    if (gPlayerActor->mAA != 0) {
        gPlayerActor->mAA--;
    } else {
        kind = getWeaponLevel();
        if (kind != 0 && fabs(gPlayerMotion->m28 - levelTarget.pos.y) < *(f64 *)0x2146B8) {
            if ((u8)spawnPlayerSurfaceEffect(gWeaponTable[gPlayerActor->m40].m10) == 1) {
                if (kind == 1) {
                    gPlayerActor->mAA = 60;
                }
                if (kind == 2) {
                    gPlayerActor->mAA = 50;
                }
                if (kind == 3) {
                    gPlayerActor->mAA = 40;
                }
                if (kind == 4) {
                    gPlayerActor->mAA = 30;
                }
                if (kind == 5) {
                    gPlayerActor->mAA = 20;
                }
                if (kind == 6) {
                    gPlayerActor->mAA = 15;
                }
                if (kind == 7) {
                    gPlayerActor->mAA = 10;
                }
                if (kind == 8) {
                    gPlayerActor->mAA = 5;
                }
                if (kind == 9) {
                    gPlayerActor->mAA = 2;
                }
                gPlayerActor->mAC = 2;
                if ((randomInt() & 0x3F) >= 0x20) {
                    gPlayerActor->m9E = -30;
                } else {
                    gPlayerActor->m9E = 30;
                }
            }
        }
        gPlayerActor->m9C = 50;
    }
    gPlayerActor->m10C[0xE] |= 0x60;
    integratePlayerMotion();
    updatePlayerAimTimer();
    if (gPlayerActor->m39 != 0) {
        setPlayerState(0xF);
    }
}
