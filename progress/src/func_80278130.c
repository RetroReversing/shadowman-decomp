/* Reconstructed from the retail disassembly. */
typedef struct {
    f32 x, y, z;
} Vec3;

typedef struct {
    u8 pad00[0x3B];
    u8 mode;
    u8 pad3C[0x08];
    s32 flags;
    u8 pad48[0x12];
    s16 field5A;
    u8 pad5C[0x24];
    f32 field80;
    u8 pad84[0x0E];
    u16 field92;
    u16 field94;
    u8 pad96[0x0A];
    u16 fieldA0;
    u8 padA2[0x62];
    void *field104;
    u8 pad108[4];
    void *field10C;
} Actor;

typedef struct {
    u8 pad00[1];
    u8 field01;
    u8 pad02[0x26];
    s16 field28;
    u8 pad2A[2];
    s16 field2C;
    u8 pad2E[0x12];
    u16 field40;
    u8 pad42[6];
    u16 field48;
    u8 pad4A[4];
    u16 field4E;
    u8 pad50[2];
    u16 field52;
    u16 field54;
    u8 pad56[6];
    u8 field5C;
    u8 field5D;
    u8 pad5E[7];
    u8 field65;
    u8 pad66[2];
    void *field68;
    u8 pad6C[0x94];
    u8 field100;
    u8 pad101[3];
    void *field104;
    u8 pad108[0x20];
    u8 field128;
    u8 pad129[3];
    u32 field12C;
    u8 pad130[8];
    u8 field138;
    u8 pad139[5];
    u16 field13E;
    u8 field140;
} ActorObj;

typedef struct {
    u8 pad00[8];
    s16 field8;
    u8 pad0A[0x2A];
} Row209890;

void memsetBytes();
void updatePlayerGroundProbe();
void updateFragmentVariant();
s32 gameFlagIsSet();
void updatePlayerDamage(void);
void applyActorScale();
s32 packPointerHalves(s32, s32);
void pushActorMotionNode();
void setPlayerState();
s32 findNearestPathNode(void *, f32);
void checkPlayerLanding(void);
void playerTurnDelta();
void updatePlayerMotionProbePoints();
void updateTargetSweepOffset();
void updateWeaponSequence();
s32 findZoneIdForPlayer();
void func_8010D1A0();
void func_8010D6D8();
void *pickMotionEntry();
s32 tryPlayerSweepShot();
void selectPlayerState();
void transformPointByMatrix();
void spawnObjectFromDef();
s32 requestPlayerState();
s32 randomInt();
void queueSoundWithPan();
void requestPlayerTargetChangeDefault();
void enterWeaponState();
void func_8010D9EC();
void setPlayerStateWithEffect();
void tryStartPlayerAnim();
s32 updateWalkerSteering();
void steerPlayerTurnLimited();
void stepPlayerMotion();

extern s32 spawnTriggersDisabled;
extern void *activeSkin;
extern void *gPlayerMotion;
extern u16 packedWordCountKind4;
extern u16 D_800273F6;
extern u8 gPointDoneFlags[];
extern s16 D_8004EC28;
extern void *D_8004EC88[];
extern u8 D_80031460[];
extern Actor *gPlayerActor;
extern ActorObj *gFootMarker;
extern Row209890 gLevelInfo[];
extern s32 currentLevel;
extern u8 gFragTimeSteps[];
extern u16 D_80052776;
extern Vec3 D_80031730;
extern u8 D_80031544[];
extern u8 D_80031594[];
extern u8 D_800315E4[];
extern u8 D_800317B8[];
extern u8 D_8003188C[];
extern u8 D_800313F0[];
extern u8 D_203D80[];
extern void *jtbl_214318[];

void func_80278130(void)
{
    f32 transformed[3];
    f32 origin[3];
    void *sp38[20];
    u16 sp88;
    Actor *actor_1;
    Actor *actor_2;
    void *temp_v0;
    void *temp_v0_3;
    void *temp_a1_2;
    void *var_a1;
    s32 temp_v0_2;
    u16 temp_v1_3;
    u32 temp_a0;
    u8 temp_a1;
    u8 temp_v1;
    static void *const keep[] = { &&case0_lbl, &&case1_lbl, &&case2_lbl, &&case3_lbl, &&case4_lbl, &&case5_lbl, &&case6_lbl, &&default_lbl };

    memsetBytes(origin, 0, 0xC);
    sp88 = 0;
    if (spawnTriggersDisabled == 1) {
        actor_1 = gPlayerActor;
        actor_1->flags &= ~0x10;
        updatePlayerGroundProbe();
        updateFragmentVariant(gPlayerMotion);
        return;
    }
    if (*(u8 *)(*(u8 **)((u8 *)activeSkin + 0x14) + 0x3E) == 2) {
        if (gameFlagIsSet(0x6F) != 0) {
            updatePlayerDamage();
        }
        *(s16 *)(*(u8 **)((u8 *)gPlayerMotion + 0x64) + 0x0C) = 0;
        *(s16 *)(*(u8 **)((u8 *)gPlayerMotion + 0x64) + 0x0E) = 0;
        *(s16 *)(*(u8 **)((u8 *)gPlayerMotion + 0x64) + 0x10) = 0;
        applyActorScale(gPlayerMotion);
        temp_v0 = (void *)packPointerHalves(gPlayerActor->field94, gPlayerActor->field92);
        ((ActorObj *)temp_v0)->field40 = packedWordCountKind4;
        ((ActorObj *)temp_v0)->field48 = D_800273F6;
        *(f32 *)((u8 *)temp_v0 + 0x20) = *(f32 *)0x214310;
        gFootMarker = temp_v0;
        if (gPointDoneFlags[4] == 0) {
            if (D_8004EC28 == -1) {
                return;
            }
            gPointDoneFlags[4] = 1;
            pushActorMotionNode(temp_v0, (u8 *)temp_v0 + 0x74, D_80031460);
            gPlayerActor->flags &= ~0x10;
            gPlayerActor->flags &= 0xFFFBFFFF;
            setPlayerState(2);
            gFootMarker->field28 = findNearestPathNode((u8 *)gPlayerMotion + 0x24, 2000.0f);
        }
        gPlayerActor->flags &= ~0x10;
        checkPlayerLanding();
        temp_a1 = gPlayerActor->mode;
        if ((((u32)(temp_a1 - 0xD) >= 2) || gLevelInfo[currentLevel].field8 == 1) && (temp_a1 != 0x14)) {
            updatePlayerDamage();
        }
        if ((tryPlayerSweepShot() & 0xFF) == 0) {
            return;
        }
        playerTurnDelta();
        if (gPlayerActor->mode != 1) {
            updatePlayerMotionProbePoints(gFootMarker);
            updateTargetSweepOffset(gFootMarker);
        }
        updateWeaponSequence(gFootMarker);
        temp_a1 = gPlayerActor->mode;
        if (temp_a1 == 0 || temp_a1 == 0xE) {
            goto dispatch;
        }
        if (temp_a1 == 0xD) {
            goto dispatch;
        }
        temp_v0_2 = findZoneIdForPlayer(4);
        if ((temp_v0_2 & 0xFFFF) != 0xFFFF && gPlayerActor->mode != 0x14) {
            gFootMarker->field2C = temp_v0_2;
            gFootMarker->field140 = 0;
            setPlayerState(0x14);
        }
        if (gFootMarker->field138 != 0) {
            temp_a1_2 = gFootMarker->field104;
            if (*(void **)((u8 *)temp_a1_2 + 0x0C) != D_800317B8) {
                if (temp_a1_2 != (void *)((u8 *)gFootMarker + 0x74)) {
                    func_8010D1A0(gFootMarker);
                    pushActorMotionNode(gFootMarker, (u8 *)gFootMarker + 0xBC, D_800317B8);
                }
            }
        }
        if (gFootMarker->field128 == 0) {
            temp_a0 = gFootMarker->field12C;
            if (temp_a0 < 0x4B0) {
                gFootMarker->field12C = temp_a0 + *(s32 *)(gFragTimeSteps + 4);
            } else {
                gFootMarker->field128 = 1;
            }
        }
        if (D_8004EC88[0] == gPlayerMotion || D_8004EC88[1] == gPlayerMotion) {
            if (gFootMarker->field104 != (void *)((u8 *)gFootMarker + 0x74)) {
                temp_v1_3 = gFootMarker->field13E + D_80052776;
                gFootMarker->field13E = temp_v1_3;
                if ((temp_v1_3 & 0xFFFF) >= 0x29) {
                    var_a1 = &D_80031730;
                    sp88 = 0;
                    if (D_80031730.y * D_80031730.y < gPlayerActor->field80) {
                        func_8010D6D8(sp38, var_a1, &sp88);
                    } else {
                        func_8010D6D8(sp38, D_80031544, &sp88);
                        func_8010D6D8(sp38, D_80031594, &sp88);
                        var_a1 = D_800315E4;
                        func_8010D6D8(sp38, var_a1, &sp88);
                    }
                    temp_v0_3 = pickMotionEntry(gFootMarker, sp38, sp88);
                    if (temp_v0_3 != 0) {
                        if (*(void **)((u8 *)gFootMarker->field104 + 0x0C) != temp_v0_3) {
                            func_8010D1A0(gFootMarker);
                            pushActorMotionNode(gFootMarker, (u8 *)gFootMarker + 0xBC, temp_v0_3);
                        }
                    }
                }
            }
        } else {
            gFootMarker->field13E = 0;
        }

dispatch:
        temp_v1 = gPlayerActor->mode;
        if (temp_v1 < 0x15) {
            void **jtbl = jtbl_214318;
            goto *jtbl[temp_v1];
case0_lbl:
            selectPlayerState(10, 10, 10, 75);
            if (gameFlagIsSet(0x82) != 0) {
                return;
            }
            if (gFootMarker->field5C == 0) {
                transformPointByMatrix(gPlayerActor->field10C, gFootMarker->field65, origin, transformed);
                spawnObjectFromDef(transformed, (u8 *)gPlayerMotion + 0x18, 0x14, 0, 0, D_203D80);
                gFootMarker->field5C = 1;
            }
            return;
case1_lbl:
            {
                void *animation;
                s16 animationId;

                actor_2 = gPlayerActor;
                animation = actor_2->field10C;
                animationId = *(s16 *)((u8 *)animation + 4);
                if (animationId == 0xB) {
                    s32 animFlags = *(s16 *)((u8 *)animation + 0x1C);
                    if ((animFlags & 2) == 0) {
                        goto dispatch_end;
                    }
                    actor_2->field5A = 1;
                    actor_2->fieldA0 = actor_2->fieldA0 + D_80052776;
                    actor_2->flags &= ~0x2000;
                    if ((s16)actor_2->fieldA0 < 0x79) {
                        goto dispatch_end;
                    }
                    requestPlayerTargetChangeDefault(0x10, 10);
                } else if (animationId == 0x10) {
                    s32 row8;
                    if ((requestPlayerState(0xD) & 0xFF) == 0) {
                        goto dispatch_end;
                    }
                    row8 = gLevelInfo[currentLevel].field8;
                    gPlayerActor->fieldA0 = 0;
                    if (row8 != 0) {
                        goto dispatch_end;
                    }
                    queueSoundWithPan((randomInt() & 0x10) ? 0x32 : 0x33, 0x3F, 0x7FFF);
                } else {
                    requestPlayerTargetChangeDefault(0xB, 10);
                }
            }
            goto dispatch_end;
case2_lbl:
            requestPlayerTargetChangeDefault(0xD, 75);
            enterWeaponState(2);
            goto dispatch_end;
case3_lbl:
            requestPlayerTargetChangeDefault(0xC, 100);
            return;
case4_lbl:
            gPlayerActor->flags &= ~0x8000;
            func_8010D9EC(gFootMarker->field104, gFootMarker);
            goto dispatch_end;
case5_lbl:
            if (gFootMarker->field54 == 0) {
                gFootMarker->field54 = 1;
                gFootMarker->field4E = 0;
                gFootMarker->field52 = 0;
            }
            setPlayerStateWithEffect(2, D_800313F0, 2);
            gFootMarker->field5D = 1;
            goto dispatch_end;
case6_lbl:
            switch (gFootMarker->field140) {
            case 0:
                gFootMarker->field28 = -3;
                gFootMarker->field140++;
                /* fall through */
            case 1:
                tryStartPlayerAnim(gFootMarker, *(u16 *)((u8 *)gFootMarker->field68 + 2));
                if ((updateWalkerSteering(gFootMarker) & 0xFF) != 0) {
                    gFootMarker->field140++;
                }
                break;
            case 2:
                if (gFootMarker->field01 == 0) {
                    tryStartPlayerAnim(gFootMarker, 8);
                } else {
                    setPlayerState(2);
                }
                break;
            }
            setPlayerState(2);
            goto dispatch_end;
default_lbl:
            setPlayerState(2);
            goto dispatch_end;
        } else {
            setPlayerState(2);
        }
dispatch_end:
        steerPlayerTurnLimited(gFootMarker, D_8003188C);
        stepPlayerMotion(gPlayerActor, gFootMarker);
        D_8004EC88[0] = 0;
        D_8004EC88[1] = 0;
    }
}
