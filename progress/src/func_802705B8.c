typedef struct { f32 x, y, z; } Vec;
typedef struct {
    u8 pad00[0xC];
    s32 unkC;
    s32 unk10;
    u8 pad14[2];
    s16 node;
    s16 unk18;
    s16 unk1A;
    u8 pad1C[2];
    s16 unk1E;
    s16 unk20;
    s16 unk22;
    u8 pad24[0x17];
    u8 unk3B;
    u8 unk3C;
    u8 pad3D[3];
    u8 kind;
    u8 pad41[3];
    s32 unk44;
    s32 unk48;
    u8 pad4C[3];
    s8 unk4F;
    u8 pad50[0x1C];
    f32 unk6C;
    Vec dest;
} Brain;
typedef struct { u8 pad[0x24]; Vec pos; } Actor;
typedef struct { s32 kind; Vec pos; u8 pad[0x24]; } Node;
typedef struct { u8 pad[0x30]; f32 height; u8 pad34[0x38]; } KindInfo;
typedef struct { u8 pad[0x18]; s16 unk18; u8 pad1A[0x1A]; } WeaponInfo;

extern Brain *gPlayerActor;
extern Actor *gPlayerMotion;
extern Actor levelTarget;
extern Node *pathNodeArray;
extern s32 *pathNodeCosts;
extern s32 pathGoalNode;
extern s32 currentLevel;
extern KindInfo gWeaponTable[];
extern WeaponInfo gLevelInfo[];
extern s16 lastNearestNode;
extern f32 gPlayerSweepFraction;
extern f32 D_8007B00C;
extern f32 D_8007B010;

s32 randomInt(void);
void resetPlayerMoveState(void);
void setPlayerState(u8);
s16 requestPathNextNode(s16, s16);
s16 pickNextPathNode(s16);
s32 getPathSearchDepth(void);
void turnPlayerToTarget(s32);
void followStoredPath(u8);
void setPlayerAimLine(Vec, Vec, f32);
u16 getPlayerWeaponLevel(void);
f32 playerTurnDelta(void);
f32 pickPlayerRangeOrDefault(f32);
s32 maybeTurnPlayerToTarget(void);

static inline void setDest(s16 node) {
    s32 index = node;
    getPathSearchDepth();
    gPlayerActor->dest.x = pathNodeArray[index].pos.x;
    gPlayerActor->dest.y = pathNodeArray[index].pos.y;
    gPlayerActor->dest.z = pathNodeArray[index].pos.z;
}

void func_802705B8(s32 arg0) {
    Vec from;
    Vec to;
    s16 node;
    s16 next;
    s16 near;
    s32 link;
    s16 state;
    f32 angle;
    s32 mode = gPlayerActor->unk3C;

    if (gPlayerActor->unk20 != -1) {
        gPlayerActor->unk18 = gPlayerActor->unk22 = gPlayerActor->unk20;
    }
    if (gPlayerActor->unk22 == -1) {
        if (gPlayerActor->unk4F != 0) {
            gPlayerActor->unk22 = gPlayerActor->unk18;
        }
    }
    if (gPlayerActor->unk22 != -1) {
        if (mode != 3) {
            setPlayerState(0xB);
            return;
        }
        if (gPlayerActor->unk22 == -2) {
            gPlayerActor->unk18 = lastNearestNode;
        }
        node = gPlayerActor->node;
        if (gPlayerActor->unk18 == lastNearestNode && pathGoalNode == gPlayerActor->unk18) {
            link = pathNodeCosts[node];
            if (link == -1) {
                if (gPlayerActor->kind == 0x24 && randomInt() % 100 < 50 && (gPlayerActor->unk48 & 0x1000)) {
                    gPlayerActor->unk3C = 2;
                    gPlayerActor->unk22 = link;
                    resetPlayerMoveState();
                    return;
                }
                gPlayerActor->unk44 &= ~0x8000;
                gPlayerActor->unk4F = 0;
                gPlayerActor->unk3C = 2;
                setPlayerState(0x10);
                return;
            }
        }
        next = requestPathNextNode(gPlayerActor->node, gPlayerActor->unk18);
        gPlayerActor->unk1E = node;
        if (next == -1) return;
        if (next == node && gPlayerActor->unkC == 0 && gPlayerActor->unk4F == 0) {
            gPlayerActor->unk22 = -1;
            resetPlayerMoveState();
            return;
        }
        if (gPlayerActor->unk4F != 0) {
            if (--gPlayerActor->unk4F <= 0) {
                gPlayerActor->unk22 = -1;
            }
        }
        node = next;
        gPlayerActor->unk1A = node;
        setDest(node);
        gPlayerActor->unk3C = 3;
        gPlayerActor->unk44 |= 0x40;
        turnPlayerToTarget(5);
        return;
    }
    gPlayerActor->unk22 = -1;
    gPlayerActor->unk44 &= ~0x40000000;
    if (gPlayerActor->unkC != 0) {
        if (gPlayerActor->unk10 == 0) {
            gPlayerActor->unk10 = gPlayerActor->unkC;
        }
        gPlayerActor->unk44 |= 0x40;
        followStoredPath(gPlayerActor->unk3B);
        return;
    }
    gPlayerActor->dest.x = levelTarget.pos.x;
    gPlayerActor->dest.y = levelTarget.pos.y;
    gPlayerActor->dest.z = levelTarget.pos.z;
    to.x = levelTarget.pos.x;
    to.y = levelTarget.pos.y + -70.0f;
    to.z = levelTarget.pos.z;
    from.x = gPlayerMotion->pos.x;
    from.y = gPlayerMotion->pos.y + gWeaponTable[gPlayerActor->kind].height + 60.000004f;
    if (gPlayerActor->kind == 0x1F) {
        to.y += 100.0f;
    }
    from.z = gPlayerMotion->pos.z;
    gPlayerSweepFraction = gPlayerActor->unk6C;
    if (gPlayerSweepFraction == -1.0f) {
        setPlayerAimLine(from, to, 1.0f);
        return;
    }
    gPlayerActor->unk6C = -1.0f;
    gPlayerActor->unk44 &= ~0x400;
    if (gPlayerActor->unk48 & 0x1000) {
        gPlayerSweepFraction = 1.0f;
    }
    if (gPlayerSweepFraction == 0.0f) {
        gPlayerActor->unk44 |= 0x40000000;
    }
    if (getPlayerWeaponLevel() == 0) {
        resetPlayerMoveState();
        return;
    }
    if (gPlayerActor->unk44 & 0x1000000) {
        state = mode;
        if (state != 3) {
            setPlayerState(0xB);
            return;
        }
        near = pickNextPathNode(gPlayerActor->node);
        setDest(near);
        gPlayerActor->unk18 = gPlayerActor->unk1A = near;
        gPlayerActor->unk3C = 3;
        gPlayerActor->unk44 |= 0x40;
        turnPlayerToTarget(5);
        return;
    }
    if (gLevelInfo[currentLevel].unk18 == 0) {
        if (gPlayerSweepFraction > 0.0f) {
            gPlayerActor->unk44 &= ~0x40000000;
            resetPlayerMoveState();
            return;
        }
        gPlayerSweepFraction = 0.0f;
    }
    if (gPlayerSweepFraction > 0.0f) {
        gPlayerActor->unk44 &= ~0x40000000;
        if (getPlayerWeaponLevel() != 9 && getPlayerWeaponLevel() >= 7 && !(gPlayerActor->unk48 & 0x800) && gPlayerActor->unk4F == 0 &&
            (randomInt() & 0x7F) > 60) {
            gPlayerActor->unk4F = (randomInt() & 3) + 2;
            gPlayerActor->unk18 = gPlayerActor->unk22 = lastNearestNode;
        }
        if (getPlayerWeaponLevel() != 9) {
            if (gPlayerActor->unkC != 0) {
                gPlayerActor->unk10 = gPlayerActor->unkC;
                return;
            }
            resetPlayerMoveState();
            return;
        }
        gPlayerActor->unk18 = gPlayerActor->unk22 = lastNearestNode;
        return;
    }
    gPlayerActor->unk44 &= ~0x40;
    gPlayerActor->unk3C = 4;
    if (getPlayerWeaponLevel() == 1) {
        angle = playerTurnDelta();
        if (pickPlayerRangeOrDefault(1000.0f) == -1.0f || angle < D_8007B00C || angle > D_8007B010) {
            resetPlayerMoveState();
            return;
        }
    }
    if (getPlayerWeaponLevel() == 2) {
        angle = playerTurnDelta();
        if (pickPlayerRangeOrDefault(1500.0f) == -1.0f || angle < D_8007B00C || angle > D_8007B010) {
            resetPlayerMoveState();
            return;
        }
    }
    if (getPlayerWeaponLevel() == 3) {
        if (pickPlayerRangeOrDefault(1500.0f) == -1.0f) {
            resetPlayerMoveState();
            return;
        }
    }
    if (getPlayerWeaponLevel() == 4) {
        if (pickPlayerRangeOrDefault(3000.0f) == -1.0f) {
            resetPlayerMoveState();
            return;
        }
    }
    gPlayerActor->unk4F = 0;
    turnPlayerToTarget((u8)arg0);
    maybeTurnPlayerToTarget();
}
