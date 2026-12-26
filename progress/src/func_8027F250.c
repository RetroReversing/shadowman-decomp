typedef struct { char pad[0x24]; f32 a; f32 b; s32 c; } A;
typedef struct { char pad[0x24]; s32 a; f32 b; f32 c; } B;
f32 func_802701A4(f32, f32, s32, s32, f32, f32, f32);
s32 func_80271F88(s32, s32);
void func_80270090(u8);
extern A effectTarget;
extern B *gPlayerMotion;
extern char *gPlayerActor;

void func_8027F250(void) {
    A *p = &effectTarget;
    B *q = gPlayerMotion;
    if (func_802701A4(p->a, p->b, p->c, q->a, q->b, q->c, *(f32*)0x2148D4) != *(f32*)0x2148D8) {
        func_80271F88(1, 0xDC);
        *(s16*)(gPlayerActor + 0x92) = 2;
        func_80270090(3);
    }
}
