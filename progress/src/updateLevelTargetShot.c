typedef struct { f32 x, y, z; } Vec3_8024763C;
typedef struct { u8 pad_0[0x24]; Vec3_8024763C pos; } Obj_80075568;
typedef struct { s32 active; u8 pad_4[0x24]; Vec3_8024763C vel; } Shot_8024763C;
extern void sweepLevelTargetPath(f32 *, f32 *, f32);
extern s32 shotStepScale;
extern s32 sweepHitFlag;
extern u16 D_8003A4F4[];
extern u8 levelTarget[];

/* Sweeps an active shot from the level target along its velocity, moves the target if the sweep is clear, then clears the shot step scale and the shot flags. */ void updateLevelTargetShot(void *entry) {
    void *owner = *(void **)((u8 *)entry + 8);
    void *child = *(void **)((u8 *)owner + 0x68);

    if (child != 0 && (**(s32 **)((u8 *)child + 0x10) & 4)) {
        Shot_8024763C *shot = *(Shot_8024763C **)((u8 *)owner + 0x6C);

        if (shot->active != 0) {
            Obj_80075568 *target;
            Vec3_8024763C end;
            Vec3_8024763C start;

            if (shotStepScale == 0) {
                shotStepScale = 1;
            }
            target = (Obj_80075568 *)levelTarget;
            start.x = target->pos.x;
            start.y = target->pos.y - *(f32 *)0x202C70;
            start.z = target->pos.z;
            end.x = target->pos.x + shot->vel.x * shotStepScale;
            end.y = target->pos.y + shot->vel.y * shotStepScale - *(f32 *)0x202C70;
            end.z = target->pos.z + shot->vel.z * shotStepScale;
            sweepLevelTargetPath(&start.x, &end.x, 10.0f);
            if (sweepHitFlag == 0) {
                target->pos.x += shot->vel.x * shotStepScale;
                target->pos.y += shot->vel.y * shotStepScale;
                target->pos.z += shot->vel.z * shotStepScale;
            }
            {
                s32 mask = ~0x40;
                shotStepScale = 0;
                D_8003A4F4[0x378 / 2] &= mask;
                D_8003A4F4[0x7A0 / 2] &= mask;
            }
        }
    }
}
