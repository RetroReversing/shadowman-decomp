typedef struct { u8 pad0[0x40]; u8 type; u8 pad41[0x5B]; s16 timer; u8 pad9E[0x1E]; f32 vel; } P856E0;
typedef struct { u8 pad0[0x30]; f32 height; u8 pad34[0x38]; } T856E0;
typedef struct { u8 pad0[0x1C]; f32 y; } O856E0;
extern P856E0 *gPlayerActor;
extern u16 D_80052776;
extern O856E0 *gPlayerMotion;
extern const T856E0 gWeaponTable[];
f32 probePlayerAimRay(f32, f32, f32);
void setPlayerState(s32);
f32 fabsf(f32);

/* Keeps the player hovering: probes the ground above and below every 10 ticks and nudges the player's vertical velocity toward the open side. */ void updatePlayerHover(void) {
    f32 up, down;
    gPlayerActor->timer -= D_80052776;
    if (gPlayerActor->timer <= 0) {
        
        gPlayerActor->timer = 10;
        up = probePlayerAimRay(-200.0f, gWeaponTable[gPlayerActor->type].height, 600.0f);
        if (up == 0.0f) up = 600.0f;
        down = probePlayerAimRay(200.0f, gWeaponTable[gPlayerActor->type].height, 600.0f);
        if (down == 0.0f) down = 600.0f;
        if (up < 600.0f || down < 600.0f) {
            if (fabsf(up - down) > 100.0f || gPlayerActor->vel < 2.0f) {
                if (up < down) {
                    gPlayerActor->vel = -2.0f;
                } else {
                    gPlayerActor->vel = 2.0f;
                }
            }
            gPlayerMotion->y += gPlayerActor->vel;
            setPlayerState(2);
        }
    }
}
