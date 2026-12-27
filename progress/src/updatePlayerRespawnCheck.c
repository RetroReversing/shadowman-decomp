typedef struct { f32 x, y, z; } V3L;
typedef struct { u8 pad0[0x24]; V3L pos; } ObjL;
typedef struct { u8 pad0[4]; s16 unk4; } SubL;
typedef struct { u8 pad0[0x44]; s32 unk44; u8 pad48[9]; s8 unk51; u8 pad52[0x40]; s16 unk92; u8 pad94[0xE]; s16 unkA2; u8 padA4[0x68]; SubL *unk10C; } PlL;
extern ObjL *gPlayerMotion;
extern s32 currentLevel;
extern ObjL levelTarget;
extern PlL *gPlayerActor;
extern s32 gPlayerRespawnTimer;
s32 randomInt(void);
void requestPlayerTargetChangeDefault(s32, s32);
f32 sqDistanceWithin(f32, f32, f32, f32, f32, f32, f32);
void playPositionalSound(s32, void *, s32);
void setPlayerState(s32);
s16 func_802721D8(s32);

/* Ticks the player's post-hit cooldown, and when the player is out of range of the target (or on a random roll in level 0x17 after the respawn timer runs out) plays a sound, sets the player's state and starts a respawn. */ void updatePlayerRespawnCheck(void) {
    if (gPlayerActor->unkA2 == 0) {
        if (gPlayerActor->unk10C->unk4 != 5) {
            gPlayerActor->unkA2 = (randomInt() & 0x3F) + 0x3F;
            requestPlayerTargetChangeDefault(5, 0x64);
        }
    } else {
        gPlayerActor->unkA2--;
    }
    if (currentLevel != 0x17 || --gPlayerRespawnTimer <= 0) {
        if (sqDistanceWithin(levelTarget.pos.x, levelTarget.pos.y, levelTarget.pos.z,
                          gPlayerMotion->pos.x, gPlayerMotion->pos.y, gPlayerMotion->pos.z,
                          *(f32 *)0x2148CC) != *(f32 *)0x2148D0) {
            playPositionalSound(0x62, &gPlayerMotion->pos, 0);
            requestPlayerTargetChangeDefault(1, 0x64);
            gPlayerActor->unk92 = 2;
            setPlayerState(3);
        } else if ((s16)(func_802721D8(0xFF) % 200) == 0) {
            playPositionalSound(0x62, &gPlayerMotion->pos, 0);
            requestPlayerTargetChangeDefault(1, 0x64);
            { PlL *p = gPlayerActor; p->unk51 = 3; p->unk92 = 2; }
            gPlayerActor->unk44 &= ~1;
            setPlayerState(3);
        }
    }
}
