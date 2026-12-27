#define F(p, off) (*(f32 *)((u8 *)(p) + (off)))
#define W(p, off) (*(s32 *)((u8 *)(p) + (off)))
#define H(p, off) (*(s16 *)((u8 *)(p) + (off)))

s32 playPositionalSound(s32, void *, s32);
s32 playOrUpdatePositionalSound(s16, s32, void *);
void stopSoundHandle(s32);
void setGameFlag(s32);
s32 gameFlagIsSet(s32);

/* Moving platform state machine: waits for flag 0x2D, eases toward its target height, then sets the flag and plays the arrival sound. */ void updateMoverState(void *arg0) {
    u8 *obj;
    u8 *state;
    f32 d;
    f32 curVel;
    f32 baseY;

    obj = *(u8 **)((u8 *)arg0 + 8);
    state = *(u8 **)(obj + 0x6C);
    switch (W(state, 0)) {
    case 0:
        { s32 id = H(arg0,20); baseY = *(volatile f32 *)(obj+28); { f32 a = *(f32 *)0x203354; f32 r; if(id != 190) r = baseY + a; else r = baseY + *(f32 *)0x203358; F(state,4) = r; } }
        if (gameFlagIsSet(0x2D) != 0) {
            W(state, 0) = 3;
            F(obj, 0x1C) = F(state, 4);
            return;
        }
        W(state, 0) = 1;
        return;
    case 1:
        if (gameFlagIsSet(0x2D) != 0) {
            W(state, 0) = 2;
            F(state, 8) = 0.0f;
            W(state, 0xC) = -1;
        }
        return;
    case 2:
        W(state, 0xC) = playOrUpdatePositionalSound(H(state, 0xE), 0x177, obj + 0x24);
        d = (F(state, 4) - F(obj, 0x1C)) * *(f32 *)0x20335C;
        if (d < 0.0f) {
            if (d < *(f32 *)0x203360) {
                d = *(f32 *)0x203360;
            }
            curVel = F(state, 8);
            if (d < curVel) {
                F(state, 8) = curVel - *(f32 *)0x203364;
            } else {
                F(state, 8) = d;
            }
        } else {
            if (*(f32 *)0x203368 < d) {
                d = *(f32 *)0x203368;
            }
            curVel = F(state, 8);
            if (curVel < d) {
                F(state, 8) = curVel + *(f32 *)0x20336C;
            } else {
                F(state, 8) = d;
            }
        }
        if (fabs((f64)(F(state, 4) - F(obj, 0x1C))) < *(f64 *)0x203370) {
            W(state, 0) = 3;
            F(obj, 0x1C) = F(state, 4);
            setGameFlag(0x2D);
            stopSoundHandle(W(state, 0xC));
            playPositionalSound(0x178, obj + 0x24, 0);
            return;
        }
        F(obj, 0x1C) = F(obj, 0x1C) + F(state, 8);
        return;
    }
}

