/* Returns the squared distance between two points if it is within radius, otherwise 0. */ f32 vecDistSqWithin(void *a, void *b, f32 radius) {
 f32 dx = *(f32*)((char*)a+0)-*(f32*)((char*)b+0);
 f32 dy = *(f32*)((char*)a+4)-*(f32*)((char*)b+4);
 f32 dz = *(f32*)((char*)a+8)-*(f32*)((char*)b+8);
 f32 distSq = dx*dx + dy*dy + dz*dz;
 if (distSq < radius*radius) return distSq;
 return 0.0f;
}
