typedef struct { u8 pad0[0x44]; s32 flags; s32 flags2; u8 pad4C[8]; u8 b54; u8 pad55[0x17]; f32 f6C; u8 pad70[0x44]; s32 fB4; s32 fB8; s32 padBC; s32 fC0; s32 padC4; s32 fC8; } P8ABE0;
extern P8ABE0 *gPlayerActor;
void addPlayerHeading(f32);
/* Resets the player actor's state for a fresh start: clears its counters and transient flags, sets its timer to -1, and turns it 180 degrees. */ void resetPlayerState(void) {
 gPlayerActor->flags &= ~0x400;
 gPlayerActor->fB4 = 0; gPlayerActor->fB8 = 0; gPlayerActor->fC0 = 0; gPlayerActor->fC8 = 0;
 gPlayerActor->f6C = -1.0f;
 gPlayerActor->b54 = 0;
 gPlayerActor->flags |= 0x80;
 gPlayerActor->flags &= ~0x10000;
 gPlayerActor->flags &= ~0x10;
 gPlayerActor->flags |= 0x8000002;
 gPlayerActor->flags &= ~0x40000;
 gPlayerActor->flags2 |= 0x1000;
 gPlayerActor->flags &= ~0x1000000;
 addPlayerHeading(180.0f);
}
