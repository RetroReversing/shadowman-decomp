f32 headingBetween(void *, void *);
s32 setPlayerState(s32);
extern void *gPlayerMotion;
extern u8 levelTarget[];
extern void *gPlayerActor;

/* If the player is grounded, inside the target's height band and close to it,
 * turns the player to face the target and sets player state 0x15. */
void tryEnterLevelTarget(void)
{
    u8 *target;
    void **player;
    f32 dy;
    if (!((*((f32 *) (((char *) gPlayerActor) + 0xC0))) > 0.0f))
    {
        target = levelTarget;
        dy = (*((f32 *) (((char *) gPlayerActor) + 0x84)));
        dy -= ((*((f32 *) (((char *) target) + 0x1C))));
        if (((dy < (*((f32 *) 0x215328))) && ((*((f32 *) 0x21532C)) < dy)) && ((fabsf((*((f32 *) (((char *) (*(player = &gPlayerMotion))) + 0x24))) - (*((f32 *) (((char *) target) + 0x24)))) + fabsf((*((f32 *) (((char *) (*player)) + 0x2C))) - (*((f32 *) (((char *) target) + 0x2C))))) < (*((f32 *) 0x215330))))
        {
            *((f32 *) (((char *) (*player)) + 0x1C)) = headingBetween((*player) + 0x24, target + 0x24);
            setPlayerState(0x15);
        }
    }
}
