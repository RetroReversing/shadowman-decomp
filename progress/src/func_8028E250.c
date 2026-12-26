typedef struct {
    u8 pad00[0xC]; s16 *list; u8 pad10[0x34];
    s32 flags; s32 flags2; u8 pad4C[0x24];
    f32 pos[3]; u8 pad7C[0x14];
    u16 node; u8 pad92[2]; u16 count; u8 pad96[6]; s16 mode; u8 pad9E[0x22];
    f32 unkC0; f32 unkC4; u8 padC8[8]; f32 unkD0; f32 unkD4;
} S_8E250;
typedef struct { u8 pad0[4]; f32 x, y, z; u8 pad10[0x24]; } R_8E250;
typedef struct { u8 pad0[0x1C]; f32 unk1C; u8 pad20[8]; f32 unk28; } A_8E250;
void func_8027003C(void *);
void func_8027006C(void);
void func_802776D8(s32);
extern R_8E250 *D_80036944;
extern A_8E250 *gPlayerMotion;
extern S_8E250 *gPlayerActor;

void func_8028E250(void *arg0)
{
    s16 *list;

    func_8027003C(arg0);
    list = gPlayerActor->list;
    gPlayerActor->unkD0 = *(f32 *)0x215518;
    gPlayerActor->flags &= ~2;
    gPlayerActor->flags2 |= 0x1000;
    gPlayerActor->flags |= 0x10080;
    gPlayerActor->flags &= ~0x08000000;
    gPlayerActor->flags2 |= 0x2000;
    gPlayerActor->unkD4 = gPlayerMotion->unk28;
    gPlayerActor->unkC4 = 0.0f;
    gPlayerActor->mode = 4;
    gPlayerActor->count = 0;
    gPlayerActor->flags |= 4;
    gPlayerActor->unkC0 = gPlayerMotion->unk1C;
    if (list != NULL) {
        gPlayerActor->node = *list;
        gPlayerActor->pos[0] = D_80036944[gPlayerActor->node].x;
        gPlayerActor->pos[1] = D_80036944[gPlayerActor->node].y;
        gPlayerActor->pos[2] = D_80036944[gPlayerActor->node].z;
        gPlayerActor->flags &= ~0x40;
        func_802776D8(1);
        gPlayerActor->unkC4 = *(f32 *)0x21551C;
        list++;
        while (*list != -1) {
            gPlayerActor->count++;
            list++;
        }
    }
    func_8027006C();
}
