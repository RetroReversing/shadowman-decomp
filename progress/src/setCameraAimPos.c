extern float cameraAimPos[];
extern int cameraLookTarget;
/* Copies a 3-float position into cameraAimPos and stores the camera look target. */ void setCameraAimPos(int a, float *pos, int lookTarget) { cameraAimPos[0] = pos[0]; cameraAimPos[1] = pos[1]; cameraLookTarget = lookTarget; cameraAimPos[2] = pos[2]; }
