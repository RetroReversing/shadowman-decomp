void pushPlayerContext();
void popPlayerContext(void);
void addPlayerHeading(f32);
extern void *gPlayerActor;
typedef struct { unsigned char pad[0x44]; s32 value; unsigned char pad_48[0x56]; s16 field_9E; unsigned char pad_A0[4]; s16 field_A4; } __repair_record;
/* Sets the player actor's state field and flag bits, turns the actor by a fixed heading, and does it inside a push/pop of the player context. */ void applyPlayerStateDefaults(void) {
 pushPlayerContext();
 ((__repair_record *)gPlayerActor)->field_A4=1;
 ((__repair_record *)gPlayerActor)->field_9E=0x19;
 ((__repair_record *)gPlayerActor)->value |= 0x08000008;
 ((__repair_record *)gPlayerActor)->value |= 0x20004;
 ((__repair_record *)gPlayerActor)->value |= 0x10080;
 addPlayerHeading(*((f32 *)0x21560C));
 popPlayerContext();
}
