extern void **gPointListC;
extern void **gPointZoneList;
extern void **gPointListB;
extern void *gPointListD;
extern void ***gPointBuckets;
extern s32 gPointGroupTable;
extern volatile s32 gPointBucketLastIndex;

/* Finds the point nearest to query in the point lists and buckets; writes the owner to *outOwner and returns which list matched (0 if none). */ s32 findNearbyTargetPoint(void *query, void **outOwner) {
    void **bucket;
    f32 dx;
    f32 distSq;
    f32 radiusA;
    f32 radiusB;
    f32 dz;
    f32 radiusC;
    f32 radiusD;
    f32 radiusE;
    f32 dy;
    f32 bestDistSq;
    f64 boxRadius;
    s32 nodeType;
    s32 var_t1;
    void *candidate;
    
    
    void *pointA;
    void *pointB;
    void *pointD;
    void *bestPoint;
    void *node;

    bestDistSq = 0.0f;
    if (gPointZoneList != NULL) {
        node = *gPointZoneList;
        if (node != NULL) {
            radiusA = *(f32 *)0x202948;
loop_3:
            pointA = *(void **)((s8 *)node + 8);
            do { if ((pointA != NULL) && (fabsf(*(f32 *)((s8 *)pointA + 0) - *(f32 *)((s8 *)query + 0x20)) < radiusA) && (fabsf(*(f32 *)((s8 *)pointA + 4) - *(f32 *)((s8 *)query + 0x24)) < radiusA)) {
                if (fabsf(*(f32 *)((s8 *)pointA + 8) - *(f32 *)((s8 *)query + 0x28)) < radiusA) {
                    *outOwner = pointA;
                    return 4;
                }
            }
            node = *(void **)node; } while (0);
            if (node != NULL) {
                goto loop_3;
            }
        }
    }
    bestPoint = NULL;
    if (gPointListB != NULL) {
        node = *gPointListB;
        if (node != NULL) {
            radiusB = *(f32 *)0x20294C;
do {
            pointB = *(void **)((s8 *)node + 8);
            if ((pointB != NULL) && (fabsf(*(f32 *)((s8 *)pointB + 0) - *(f32 *)((s8 *)query + 0x20)) < radiusB) && (fabsf(*(f32 *)((s8 *)pointB + 4) - *(f32 *)((s8 *)query + 0x24)) < radiusB)) {
                if (fabsf(*(f32 *)((s8 *)pointB + 8) - *(f32 *)((s8 *)query + 0x28)) < radiusB) {
                    *outOwner = pointB;
                    return 5;
                }
            }
            node = *(void **)node;
            if (node == NULL) {
                bestPoint = NULL;
                break;
            }
            } while (1);
        }
    }
    var_t1 = (s32)bestPoint;
    if (gPointBucketLastIndex >= 0) {
        boxRadius = *(f64 *)0x202950;
        bucket = (void **)gPointBuckets;
        do {
            node = *bucket;
            do {
                node = *(void **)node;
                if (node == NULL)
                    break;
                nodeType = *(s32 *)((s8 *)node + 0x18);
                candidate = *(void **)((s8 *)node + 8);
                if (((nodeType == 2) || (nodeType == 0x20000) || (nodeType == 0x2000)) && (candidate != NULL)) {
                    dx = *(f32 *)((s8 *)candidate + 0x24) - *(f32 *)((s8 *)query + 0x20);
                    dy = *(f32 *)((s8 *)candidate + 0x28) - *(f32 *)((s8 *)query + 0x24);
                    dz = *(f32 *)((s8 *)candidate + 0x2C) - *(f32 *)((s8 *)query + 0x28);
                    if ((fabs((f64) dx) < boxRadius) && (fabs((f64) dy) < boxRadius) && (fabs((f64) dz) < boxRadius) && ((distSq = (dx * dx) + (dy * dy) + (dz * dz), (bestPoint == NULL)) || (distSq < bestDistSq))) {
                        bestPoint = candidate;
                        bestDistSq = distSq;
                    }
                }
            } while (1);
            if (gPointBucketLastIndex < ++var_t1)
                break;
            bucket += 1;
        } while (1);
    }
    if (bestPoint != NULL) {
        *outOwner = bestPoint;
        return 1;
    }
    node = ((void ***)gPointGroupTable)[*(s32 *)((s8 *)query + 0x2C)][0];
    if (node != NULL) {
        radiusC = *(f32 *)0x202958;
do {
        candidate = *(void **)((s8 *)node + 8);
        if ((candidate != NULL) && (fabsf(*(f32 *)((s8 *)candidate + 0x24) - *(f32 *)((s8 *)query + 0x20)) < radiusC) && (fabsf(*(f32 *)((s8 *)candidate + 0x28) - *(f32 *)((s8 *)query + 0x24)) < radiusC)) {
            if (fabsf(*(f32 *)((s8 *)candidate + 0x2C) - *(f32 *)((s8 *)query + 0x28)) < radiusC) {
                *outOwner = candidate;
                return 2;
            }
        }
        node = *(void **)node;
        } while (node != NULL);
    }
    if (gPointListC != NULL) {
        node = *gPointListC;
        if (node != NULL) {
            radiusD = *(f32 *)0x20295C;
do {
            pointD = *(void **)((s8 *)node + 8);
            if ((pointD != NULL) && (fabsf(*(f32 *)((s8 *)pointD + 0) - *(f32 *)((s8 *)query + 0x20)) < radiusD) && (fabsf(*(f32 *)((s8 *)pointD + 4) - *(f32 *)((s8 *)query + 0x24)) < radiusD)) {
                if (fabsf(*(f32 *)((s8 *)pointD + 8) - *(f32 *)((s8 *)query + 0x28)) < radiusD) {
                    *outOwner = pointD;
                    return 3;
                }
            }
            node = *(void **)node;
            } while (node != NULL);
        }
    }
    node = gPointListD;
    if (node != NULL) {
        radiusE = *(f32 *)0x202960;
do {
        candidate = *(void **)((s8 *)node + 8);
        if ((candidate != NULL) && (fabsf(*(f32 *)((s8 *)candidate + 0x24) - *(f32 *)((s8 *)query + 0x20)) < radiusE) && (fabsf(*(f32 *)((s8 *)candidate + 0x28) - *(f32 *)((s8 *)query + 0x24)) < radiusE)) {
            if (fabsf(*(f32 *)((s8 *)candidate + 0x2C) - *(f32 *)((s8 *)query + 0x28)) < radiusE) {
                *outOwner = candidate;
                return 1;
            }
        }
        node = *(void **)node;
        } while (node != NULL);
    }
    return 0;
}


