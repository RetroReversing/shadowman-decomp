typedef struct { f32 x, y, z; } Vec;
typedef struct { u8 pad0[0x3B]; u8 flag; u8 pad3C[0x9C - 0x3C]; s16 timer; } Obj;
extern Obj *gPlayerActor;
extern s32 randomInt(void);
extern void setYRotationMatrix(f32 arg0);

/* While the player actor's flag is set, counts its timer down; when it runs out, picks a new random delay and turns the rotation matrix by a fixed angle. */ void updatePlayerIdleTurn(void) {
    Vec a;
    Vec b;

    if (gPlayerActor->flag != 0) {
        if (--gPlayerActor->timer <= 0) {
            gPlayerActor->timer = (randomInt() % 255) + 0x7F;
            b.x = 0.0f;
            b.y = *(f32 *)0x2143D0;
            b.z = 0.0f;
            a.x = *(f32 *)0x2143D4;
            a.y = *(f32 *)0x2143D8;
            a.z = 0.0f;
            setYRotationMatrix(*(f32 *)0x2143DC);
        }
    }
}
