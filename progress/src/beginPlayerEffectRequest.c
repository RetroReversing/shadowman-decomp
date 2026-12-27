typedef struct {
    u8 pad0[0x44];
    s32 unk44;
    s32 unk48;
    u8 pad4C[0x52];
    s16 unk9E;
    u8 padA0[0x10];
    f32 unkB0;
    f32 unkB4;
    u8 padB8[0x54];
    s32 unk10C;
} Obj8028D5F0;
typedef struct {
    u8 pad0[0x184];
    s32 unk184;
    s32 unk188;
} S80045930;
typedef struct {
    u8 pad0[0x24];
    s32 unk24;
    s32 unk28;
    s32 unk2C;
} S8006A4FC;
extern S80045930 effectRequestSlots;
extern Obj8028D5F0 *gPlayerActor;
extern S8006A4FC *gPlayerMotion;
void pushPlayerContext(s32);
void popPlayerContext(void);
void stopPlayerEffect(s32, s32);
void refreshActorControlFlags(Obj8028D5F0 *);

/* Starts an effect request for the player: records the request id and the player's current value, clears its target, stops effect 5, and zeroes the player's motion offsets. */ void beginPlayerEffectRequest(s32 requestId) {
    Obj8028D5F0 *obj;

    pushPlayerContext(requestId);
    effectRequestSlots.unk184 = requestId;
    effectRequestSlots.unk188 = gPlayerActor->unk10C;
    gPlayerActor->unkB0 = *(f32 *)0x21542C;
    gPlayerActor->unkB4 = *(f32 *)0x215430;
    gPlayerActor->unk9E = -1;
    stopPlayerEffect(5, 0);
    gPlayerActor->unk48 |= 0x1000;
    refreshActorControlFlags(gPlayerActor);
    gPlayerActor->unk44 |= 0x10;
    gPlayerMotion->unk24 = 0;
    gPlayerMotion->unk28 = 0;
    gPlayerMotion->unk2C = 0;
    popPlayerContext();
}
