typedef struct {
    char pad0[0x2F0];
    f32 position[3];
    f32 rotation[3];
    char pad1[0x18];
    f32 velocity[3];
    f32 angularVelocity[3];
    f32 rotationTimer;
    f32 positionTimer;
} CameraMotionState;
extern f32 gMotionStep;
extern CameraMotionState cameraState;

/* Advances the camera's rotation by its angular velocity while its rotation timer is running, and its position by its velocity while its position timer is running, then counts both timers down by one step. */
void updateCameraMotion(void) {
    CameraMotionState *s = &cameraState;
    if (s->rotationTimer > 0.0f) {
        s->rotation[0] += s->angularVelocity[0] * gMotionStep;
        s->rotation[1] += s->angularVelocity[1] * gMotionStep;
        s->rotation[2] += s->angularVelocity[2] * gMotionStep;
    }
    s->rotationTimer -= gMotionStep;
    if (s->positionTimer > 0.0f) {
        s->position[0] += s->velocity[0] * gMotionStep;
        s->position[1] += s->velocity[1] * gMotionStep;
        s->position[2] += s->velocity[2] * gMotionStep;
    }
    s->positionTimer -= gMotionStep;
}
