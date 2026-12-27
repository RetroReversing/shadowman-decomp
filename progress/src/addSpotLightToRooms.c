typedef struct { f32 x, y, z; } Vec;
typedef struct { s16 x, y, z; } SVec;
typedef struct { Vec pos; f32 range, outer, inner, intensity; f32 m[3][3]; } Spot;
typedef struct { u16 v, st, c; } Corner;
typedef struct { u8 pad0[3]; u8 lit; u8 r, g, b, a; } Shade;
typedef struct { u16 pad0[3]; u16 firstCorner; u16 pad8[5]; } Group;
typedef struct {
    u8 pad00[0x14];
    Group *groups;
    SVec *verts;
    u8 pad1C[4];
    Corner *corners;
    u8 pad24[0xE];
    u16 numVerts;
} Model;
typedef struct {
    u16 group, pad2;
    u16 firstVert, numVerts, numCorners;
    u8 padA[0xE];
    SVec center;
    u16 radius;
    u8 pad20[8];
} Room;
typedef struct { u8 pad0[8]; Room *rooms; u8 padC[0x14]; s16 numRooms; } Level;
typedef struct { Shade *shade; s32 color; } SavedShade;
u8 *allocVertexScratch(s32);
void releaseVertexScratch(void *);
s32 modelSlotRequest(s32, s32, s32);
extern Level *activeSkin;
extern Shade *D_8005E9F8;
extern s32 activeModelBank;
extern Vec gSweepOffset;
extern Model *gSweepMesh;
extern SavedShade gSavedVtxColors[];
extern u32 gSavedVtxColorCount;
extern s8 fallbackModelSlot;

/* Adds a spotlight's cone falloff to the corner shades of every room it reaches,
   saving each shade's original colour the first time it is lit. */
void addSpotLightToRooms(Spot *spot)
{
    Vec axis, spotPos, delta;
    Room *room;
    u8 *vertLight;
    f32 distSq, range, along, falloffSlope, lightScale, innerRadius, invRange;
    s32 roomsLeft;

    if (!modelSlotRequest(activeModelBank, fallbackModelSlot, 0)) return;
    vertLight = allocVertexScratch(gSweepMesh->numVerts);
    if (vertLight == NULL) return;
    room = activeSkin->rooms;
    falloffSlope = (spot->outer - spot->inner) / spot->range;
    range = spot->range;
    lightScale = spot->intensity * 255.0f;
    invRange = 1.0f / range;
    innerRadius = spot->inner;
    axis.x = spot->m[0][2];
    axis.y = spot->m[1][2];
    axis.z = spot->m[2][2];
    spotPos.x = spot->pos.x - gSweepOffset.x;
    spotPos.y = spot->pos.y - gSweepOffset.y;
    spotPos.z = spot->pos.z - gSweepOffset.z;
    roomsLeft = activeSkin->numRooms;
    while (roomsLeft--) {
        Group *group = &gSweepMesh->groups[room->group];
        Corner *corner = &gSweepMesh->corners[group->firstCorner];
        SVec *vert = &gSweepMesh->verts[room->firstVert];
        f32 radius, limitSq;
        delta.x = room->center.x - spotPos.x;
        delta.y = room->center.y - spotPos.y;
        delta.z = room->center.z - spotPos.z;
        along = axis.x * delta.x + axis.y * delta.y + axis.z * delta.z;
        radius = room->radius;
        limitSq = radius + range;
        limitSq *= limitSq;
        distSq = delta.x * delta.x + delta.y * delta.y + delta.z * delta.z;
        if (distSq > limitSq) goto next;
        if (along < 0.0f) {
            distSq = along * along;
            limitSq = radius * radius;
            if (distSq > limitSq) goto next;
        }
        {
            u8 *vertOut = vertLight + room->firstVert;
            s32 vertsLeft = room->numVerts;
            s32 litVerts = 0;
            while (--vertsLeft != -1) {
                s32 atten;
                delta.x = vert->x - spotPos.x;
                delta.y = vert->y - spotPos.y;
                delta.z = vert->z - spotPos.z;
                along = axis.x * delta.x + axis.y * delta.y + axis.z * delta.z;
                atten = 0;
                if (along > 0.0f && along < range) {
                    f32 axisDistSq, coneRadius, falloff;
                    axisDistSq = delta.x * delta.x + delta.y * delta.y + delta.z * delta.z - along * along;
                    if (axisDistSq < 0.0f) axisDistSq = 0.0f;
                    coneRadius = innerRadius + along * falloffSlope;
                    if (axisDistSq < coneRadius * coneRadius) {
                        falloff = 1.0f - sqrtf(axisDistSq) / coneRadius;
                        falloff *= falloff;
                        falloff *= 1.0f - along * invRange;
                        falloff *= lightScale;
                        atten = falloff;
                        if (atten) litVerts++;
                    }
                }
                *vertOut++ = atten;
                vert++;
            }
            if (litVerts) {
                s32 cornersLeft = room->numCorners;
                while (cornersLeft--) {
                    s32 atten = vertLight[corner->v];
                    if (atten) {
                        Shade *shade = &D_8005E9F8[corner->c];
                        s32 chan;
                        if (gSavedVtxColorCount >= 4000) return;
                        if (!shade->lit) {
                            gSavedVtxColors[gSavedVtxColorCount].shade = shade;
                            gSavedVtxColors[gSavedVtxColorCount].color = *(s32 *)&shade->r;
                            gSavedVtxColorCount++;
                            shade->lit = 1;
                        }
                        chan = shade->r + atten;
                        if (chan > 255) chan = 255;
                        shade->r = chan;
                        chan = shade->g + atten;
                        if (chan > 255) chan = 255;
                        shade->g = chan;
                        chan = shade->b + atten;
                        if (chan > 255) chan = 255;
                        shade->b = chan;
                    }
                    corner++;
                }
            }
        }
    next:
        room++;
    }
    releaseVertexScratch(vertLight);
}
