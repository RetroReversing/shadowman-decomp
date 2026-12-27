typedef struct { u8 data[0x30]; } ALSoundState;
typedef struct { u8 pad0[0x14]; u8 evtq[0x28]; s32 target; ALSoundState *sndState; } ALSndPlayer;
typedef struct { s16 type; ALSoundState *state; f32 pitch; s32 pad; } ALSndpEvent;
void alEvtqPostEvent(void *evtq, void *evt, s32 delta);

/* Sets the pitch of the player's current sound state by posting a pitch event to its event queue. */
void alSndpSetPitch(ALSndPlayer *player, f32 pitch) {
    ALSndpEvent event;
    ALSoundState *states = player->sndState;

    event.type = 4;
    event.state = &states[player->target];
    event.pitch = pitch;
    alEvtqPostEvent(player->evtq, &event, 0);
}
