typedef struct { char pad[0x24]; f32 a; f32 b; s32 c; } A;
typedef struct { char pad[0x24]; s32 a; f32 b; f32 c; } B;
f32 sqDistanceWithin(f32, f32, s32, s32, f32, f32, f32);
s32 func_80271F88(s32, s32);
void setPlayerState(u8);
extern A levelTarget;
extern B *gPlayerMotion;
extern char *gPlayerActor;

void func_8027F250(void) {
    A *p = &levelTarget;
    B *q = gPlayerMotion;
    if (sqDistanceWithin(p->a, p->b, p->c, q->a, q->b, q->c, *(f32*)0x2148D4) != *(f32*)0x2148D8) {
        func_80271F88(1, 0xDC);
        *(s16*)(gPlayerActor + 0x92) = 2;
        setPlayerState(3);
    }
}
