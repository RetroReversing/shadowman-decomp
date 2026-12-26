typedef struct { u8 pad0[0x24]; f32 x, y, z; } A;
typedef struct { u8 pad0[0x44]; s32 flags; u8 pad1[0x98-0x48]; s16 s98; s16 sx; s16 s9c; u8 pad2[0x12]; f32 b0, b4, b8; } B;
extern A *gPlayerMotion;
extern B *gPlayerActor;
u32 randomInt(void);
void func_8027003C(char *);
void func_8027006C(void);
s32 func_80271F88(s32, s32);

void func_8027C03C(char *arg0) {
    B *p;
    s32 r;
    func_8027003C(arg0);
    p = gPlayerActor;
    p->b0 = gPlayerMotion->x;
    p->b4 = gPlayerMotion->y;
    p->b8 = gPlayerMotion->z;
    p->s9c = 2;
    p->flags |= 0x20004;
    r = (s32)randomInt();
    gPlayerActor->s98 = r % 127;
    { s32 a = 0x11; s32 b = 0xA; func_80271F88(a, b); }
    func_8027006C();
}

