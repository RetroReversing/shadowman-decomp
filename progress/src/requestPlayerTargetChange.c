typedef struct { char pad[4]; s16 f4; char pad2[0x1C-6]; u16 f1c; } Inner;
typedef struct { char pad[0x3B]; u8 f3b; char pad2[4]; u8 f40; char pad3[0x108-0x41]; void *f108; Inner *f10c; } Obj;
extern Obj *gPlayerActor;
extern u16 gPlayerActiveState;
extern void *gPlayerMotion;
void queueEffectRequest();
void releaseSoundEntry();

/* If the player's current target differs from targetId and the player is in the active state, queues a request for it, clears the target's pending bit and releases the player's sound entry. Returns 1 when the request was made, else 0. */ s32 requestPlayerTargetChange(s32 targetId, s32 requestKind, s32 requestParam) {
    Obj *player = gPlayerActor;
    if (player->f10c->f4 != targetId) {
        if (player->f3b == gPlayerActiveState) {
            queueEffectRequest(gPlayerMotion, player->f10c, targetId, requestKind, requestParam, 2);
            gPlayerActor->f10c->f1c &= 0xFFFD;
            player = gPlayerActor;
            if (player->f40 != 0x20) {
                if (player->f40 == 0x23) return 1;
                if (player->f108 == 0) return 1;
                releaseSoundEntry(player->f108);
                gPlayerActor->f108 = 0;
            }
            return 1;
        }
    }
    return 0;
}
