typedef struct { unsigned char pad_0[8]; void *obj; } FragmentRec;
typedef struct { unsigned char pad_0[12]; f32 startTimer; f32 timer; f32 lastValue; unsigned char pad_18[98]; s16 state; s16 trackIndex; } Fragment;

extern s32 musicCueReached(void);
extern void formatToBuffer(void *, void *, s16);
extern void loadTrackByName(s32, void *, s32, s32);
extern void recordFragmentImpact(void *, s32);
extern s32 abs(s32);
extern f32 gMotionStep;
extern s32 gUpdateFlags;
extern s32 musicTime;
extern s32 prevMusicTime;
extern u8 D_201D7C[];

/* Ticks a music-synced fragment: once its timer runs out and the music reaches its cue, plays its track and records the impact; a fragment whose timer has moved and music has advanced also records its impact. */
void updateMusicSyncedFragment(FragmentRec *rec) {
    char trackName[0x100];
    Fragment *frag;
    s32 timeDelta;

    if (gUpdateFlags & 1) {
        frag = (Fragment *)rec->obj;
        if (frag->state == 1) {
            frag->timer = frag->timer - gMotionStep;
            frag->state = 0;
            prevMusicTime = musicTime;
            if (frag->timer <= 0.0f) {
                {
                    f32 current = frag->lastValue;
                    f32 sentinel = *(f32 *)0x201DA8;
                    if (current != sentinel) {
                        if (musicCueReached() == 0) {
                            frag->state = -3;
                            recordFragmentImpact((u8 *)frag + 0x24, 0);
                            formatToBuffer(trackName, D_201D7C, frag->trackIndex);
                            loadTrackByName(0, trackName, 1, 0x7F);
                            frag->lastValue = sentinel;
                        }
                    }
                }
            }
        } else if (frag->state != -3) {
            timeDelta = abs(musicTime - prevMusicTime);
            if (timeDelta >= 0xD && frag->timer != frag->startTimer) {
                frag->state = -3;
                recordFragmentImpact((u8 *)frag + 0x24, 0);
                frag->lastValue = *(f32 *)0x201DAC;
            }
        }
    }
}
