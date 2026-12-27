typedef struct FragmentObj {
    u8 pad_00[0xC];
    f32 velX, velY, velZ;
    f32 spinX, spinY, spinZ;
    f32 posX, posY, posZ;
    u8 pad_30[0x4A];
    s16 triggered;
    u8 pad_7C[2];
    u16 flags;
} FragmentObj;

typedef struct {
    u8 pad_00[8];
    FragmentObj *obj;
} FragmentArg;

extern u32 gFragmentSoundActive;
extern f32 gFragSpinX;
extern f32 gFragSpinY;
extern f32 gFragSpinZ;
extern f32 gMotionStep;
extern void *jtbl_203168[];
void playPositionalSound(s32, void *, s32);
void recordObjImpact(FragmentObj *, s32);

/* Steps a debris fragment through its state machine: launch, fall with spin and gravity until it hits the floor, then reset to the respawn point. */
void stepFragment(FragmentArg *arg0) {
    static void *cases[] = { &&case_a, &&case_b, &&case_c, &&end };
    FragmentObj *obj = arg0->obj;

    if (obj->triggered != 0) {
        gFragmentSoundActive = 1;
    }
    if (gFragmentSoundActive >= 5) {
        goto end;
    }
    goto *jtbl_203168[gFragmentSoundActive];
case_a:
    {
        f32 launchVelX = *(f32 *)0x20317C;
        f32 launchVelY = *(f32 *)0x203180;
        f32 launchVelZ = *(f32 *)0x203184;

        obj->velX = launchVelX;
        obj->velY = launchVelY;
        obj->velZ = launchVelZ;
        if (obj->triggered == 0) {
            playPositionalSound(-1, &obj->posX, 0);
            recordObjImpact(obj, 1);
        }
        obj->triggered = 0;
        gFragmentSoundActive++;
        obj->flags &= 0xFFFE;
    }
    goto end;
case_b:
    {
        obj->posX += obj->velX * gMotionStep;
        obj->posY += obj->velY * gMotionStep;
        obj->posZ += obj->velZ * gMotionStep;
        obj->spinX += gFragSpinX * gMotionStep;
        obj->spinY += gFragSpinY * gMotionStep;
        obj->spinZ += gFragSpinZ * gMotionStep;
        obj->velY -= gMotionStep;
        if (obj->posY <= *(f32 *)0x203188) {
            obj->posY = *(f32 *)0x203188;
            gFragmentSoundActive++;
        }
    }
    goto end;
case_c:
    {
        f32 respawnX = *(f32 *)0x20318C;
        f32 respawnY = *(f32 *)0x203190;
        f32 respawnZ = *(f32 *)0x203194;

        obj->spinX = 0.0f;
        obj->spinY = 0.0f;
        obj->spinZ = 0.0f;
        gFragmentSoundActive = 1;
        obj->posX = respawnX;
        obj->posY = respawnY;
        obj->posZ = respawnZ;
    }
end:
    ;
}
