typedef struct {
    char pad_0[0xC];
    s32 attackStep;
    s32 aimTimer;
    char pad_14[0xE];
    s16 targetIndex;
    char pad_24[0x24];
    s32 stateFlags;
    char pad_4c[3];
    s8 comboIndex;
    char pad_50[4];
    s8 animTimer;
} PlayerActorAttack;

extern PlayerActorAttack *gPlayerActor;
s32 getPlayerWeaponLevel(void);

/* Clears the player's attack state (animation timer, attack step, target, aim timer and combo index) unless the player is in state 0x1000. */
void resetPlayerAttackState(void) {
    PlayerActorAttack *p;
    if (!(gPlayerActor->stateFlags & 0x1000)) {
        if ((u16)getPlayerWeaponLevel() < 9) {
        } else {
            gPlayerActor->attackStep = 0;
        }
        p = gPlayerActor;
        p->animTimer = 10;
        p->attackStep = 0;
        p->targetIndex = -1;
        p->aimTimer = 0;
        gPlayerActor->comboIndex = 0;
    }
}
