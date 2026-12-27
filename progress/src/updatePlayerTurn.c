typedef struct { f32 x; f32 y; f32 z; } Vec;
typedef struct {
  u8 pad0[0x3C];
  u8 state;
  u8 pad3D[3];
  u8 kind;
  u8 pad41[3];
  s32 flags;
  s32 statusFlags;
  u8 pad4C[8];
  u8 turnCooldown;
  u8 pad55[0x17];
  f32 turnTimer;
} Actor;
typedef struct { u8 pad0[0x24]; Vec pos; } Motion;
typedef struct { u8 pad0[0x30]; f32 aimHeight; u8 pad34[0x38]; } ActorKind;

extern f32 playerTurnDelta(void);
extern void turnPlayerToTarget(s32);
extern void setPlayerAimLine(Vec, Vec, f32);
extern ActorKind gWeaponTable[];
extern Motion *gPlayerMotion;
extern Vec levelTarget[];
extern Vec playerAimOrigin;
extern Vec playerAimTarget;
extern Actor *gPlayerActor;
extern f32 D_8007B008[];
extern f32 D_8007B010;
extern f32 gPlayerSweepFraction;

/* Turns the player toward its aim target. The turn ends when the timer runs out or
   the heading leaves the allowed range; otherwise the aim points are refreshed.
   Returns 1 when the turn has ended. */
s32 updatePlayerTurn(s8 arg0) {
    f32 d;

    if (!(gPlayerActor->statusFlags & 0x1000)) {
        gPlayerActor->flags |= 0x80000000;
        gPlayerSweepFraction = gPlayerActor->turnTimer;
        if (gPlayerActor->turnTimer == 0.0f) {
            gPlayerActor->flags &= ~0x400;
            gPlayerActor->turnTimer = -1.0f;
            return 0;
        }
        d = playerTurnDelta();
        if (gPlayerSweepFraction > 0.0f || d < D_8007B008[1] || D_8007B010 < d) {
            Actor *a;
            Actor *a_b1;
            gPlayerActor->flags &= 0x7FFFFFFF;
            turnPlayerToTarget(arg0 & 0xFF);
            a = gPlayerActor;
            a->state = 2;
            {
                s32 flags = a->flags;
                a_b1 = gPlayerActor;
                a->turnTimer = -1.0f;
                a->flags = flags & ~0x400;
            }
            a_b1->turnCooldown = 0xA;
            return 1;
        }
        playerAimTarget.x = levelTarget[3].x;
        playerAimTarget.y = levelTarget[3].y + 55.0f;
        playerAimTarget.z = levelTarget[3].z;
        playerAimOrigin.x = gPlayerMotion->pos.x;
        playerAimOrigin.y = gPlayerMotion->pos.y + gWeaponTable[gPlayerActor->kind].aimHeight + 200.0f;
        playerAimOrigin.z = gPlayerMotion->pos.z;
        setPlayerAimLine(playerAimOrigin, playerAimTarget, 1.0f);
    }
    return 0;
}
