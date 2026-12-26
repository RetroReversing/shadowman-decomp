typedef struct { f32 x, y, z; } SweepVec;
typedef struct { f32 a, b, c, d; } SweepPlane;
typedef struct { u8 pad0; u8 flags; u8 pad2[6]; u16 plane; } SweepHit;
typedef struct { u8 pad0[0x1C]; SweepPlane *planes; u8 pad20[0x1C]; u16 flags; } SweepMesh;
typedef struct { u8 pad0[0x24]; SweepVec translation; u8 pad30[4]; f32 matrix[3][3]; SweepVec origin; } SweepTransform;
typedef struct { SweepMesh *mesh; SweepTransform *transform; SweepHit *hit; } SweepContact;
void worldToLocalPoint();
s32 spherePolyBoundsTest(SweepHit *, SweepVec *, f32);
extern f32 sweepNormalY;
extern u16 sweepProbeFlags;
extern SweepContact gSweepContacts[];
extern s32 gSweepContactCount;
extern f32 sweepHitFraction;
extern f32 sweepBestFraction;
extern s32 sweepHitIndex;
extern s32 sweepHitProbe;
extern SweepMesh *gSweepMesh;

/* Sweeps a sphere of `radius` from `start` to `end` against the sweep contacts and
 * records the nearest hit (index, fraction, probe). Returns 1 if any contact was hit. */
s32 sweepSphereAgainstMeshes(SweepVec *start, SweepVec *end, f32 radius, u16 probeId) {
    SweepVec hitPoint, localStart, localEnd;
    SweepTransform *lastTransform;
    s16 found;
    s32 contactIndex;
    SweepHit *surface;
    SweepTransform *transform;
    SweepPlane *plane;
    f32 fraction, startDist, endDist, distDelta;

    found = 0;
    lastTransform = NULL;
    for (contactIndex = 0; contactIndex < gSweepContactCount; contactIndex++) {
        surface = gSweepContacts[contactIndex].hit;
        transform = gSweepContacts[contactIndex].transform;
        gSweepMesh = gSweepContacts[contactIndex].mesh;
        plane = &gSweepMesh->planes[surface->plane];
        if ((sweepProbeFlags & 0x10) && !(surface->flags & 0x22)) continue;
        if ((sweepProbeFlags & 0x20) && !(surface->flags & 0x10)) continue;
        if (gSweepMesh->flags & 2) {
            sweepNormalY = -plane->b * transform->matrix[1][1];
        } else {
            sweepNormalY = -plane->b;
        }
        if (!(sweepProbeFlags & 1)) {
            if ((sweepProbeFlags & 4) && sweepNormalY > 0.05f) continue;
        }
        if (lastTransform != transform) {
            lastTransform = transform;
            if (gSweepMesh->flags & 2) {
                worldToLocalPoint(start, &localStart, transform->matrix);
                worldToLocalPoint(end, &localEnd, transform->matrix);
            } else {
                localStart.x = start->x - transform->translation.x;
                localStart.y = start->y - transform->translation.y;
                localStart.z = start->z - transform->translation.z;
                localEnd.x = end->x - transform->translation.x;
                localEnd.y = end->y - transform->translation.y;
                localEnd.z = end->z - transform->translation.z;
            }
        }
        startDist = -(plane->a * localStart.x + plane->b * localStart.y + plane->c * localStart.z + plane->d);
        if (startDist < 0.0f) continue;
        endDist = -(plane->a * localEnd.x + plane->b * localEnd.y + plane->c * localEnd.z + plane->d);
        if (endDist > radius) continue;
        distDelta = startDist - endDist;
        if (distDelta < 0.1f) continue;
        fraction = (startDist - radius) / distDelta;
        if (fraction > 0.0f) {
            hitPoint.x = localStart.x + (localEnd.x - localStart.x) * fraction;
            hitPoint.y = localStart.y + (localEnd.y - localStart.y) * fraction;
            hitPoint.z = localStart.z + (localEnd.z - localStart.z) * fraction;
        } else {
            fraction = 0.0f;
            hitPoint = localStart;
        }
        if (spherePolyBoundsTest(surface, &hitPoint, radius - 0.1f)) {
            found = 1;
            if (sweepProbeFlags & 8) {
                sweepHitIndex = contactIndex;
                break;
            }
            if (sweepBestFraction <= fraction) continue;
            sweepBestFraction = fraction;
            sweepHitFraction = fraction;
            sweepHitIndex = contactIndex;
            sweepHitProbe = (s16) probeId;
            if (fraction == 0.0f) break;
        }
    }
    return found;
}
