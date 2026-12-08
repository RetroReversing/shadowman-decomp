typedef struct { f32 x, y, z; } TrailVec;
typedef struct { f32 x, y, z, w; } TrailQuat;
typedef struct {
    u8 pad_00[0x33];
    u8 flags;
    u8 pad_34[0x1C];
} TrailEntry;
typedef struct TrailObject TrailObject;
typedef struct {
    u8 pad_00[8];
    TrailEntry *entries;
    u8 pad_0C[0xC];
    void (*onExpire)(TrailObject *);
} TrailDefinition;
typedef struct {
    u32 unk_00;
    TrailVec *target;
} TrailHistoryHeader;
struct TrailObject {
    u8 pad_00[8];
    TrailDefinition *definition;
    TrailHistoryHeader *history;
    u8 pad_10[0x20];
    f32 lifetime;
    u8 pad_34[0x10];
    s32 entry;
    u8 pad_48[6];
    u16 arrived;
    u8 flags;
    s8 mode;
    u8 pad_52[2];
    TrailVec position;
    TrailVec target;
    TrailVec velocity;
};
typedef struct {
    u8 pad_00[0x14];
    f32 step;
} TrailTime;

extern TrailTime D_8007DB78;
f32 func_8022EBE8(f32);
f32 func_8025D960(TrailVec *);
void func_8023FA1C(TrailVec *, TrailVec *, TrailQuat *);
void func_8023F818(TrailQuat *, f32);
void func_8023F58C(void *, void *, void *);
void func_802A6808(TrailObject *);

void func_802AAFC8(TrailObject *object)
{
    u32 trail = 0;
    s32 offset = 0;
    TrailDefinition *definition = object->definition;
    TrailHistoryHeader *history = object->history;
    f32 jitter = *(f32 *)0x2164F4;
    u8 *base = (u8 *)history;
    u32 *count = (u32 *)base;
    u8 *first = base;
    TrailVec delta;
    TrailVec direction;
    TrailQuat rotation;
    f32 damping;
    f32 velocityX;
    f32 lifetime;

    loop_0: {
        if (base != NULL) {
            s32 i = 9;
            s32 row = offset;
            do {
                f32 noise = func_8022EBE8(jitter);
                s32 dstIndex = i * 3;
                TrailVec *src;
                TrailVec *dst;
                src = (TrailVec *)(base + (((i - 1) + ((i - 1) * 2)) * 4 + row));
                --i;
                dst = (TrailVec *)(base + (dstIndex * 4 + row));
                dst[1].x = src[1].x + noise;
                noise = func_8022EBE8(jitter);
                dst[1].y = src[1].y + noise;
                noise = func_8022EBE8(jitter);
                dst[1].z = src[1].z + noise;
            } while (i != 0);
            *(TrailVec *)(first + 0xC) = object->position;
            if (++count[0x99] > 10U) {
                count[0x99] = 10;
            }
        }
        count++;
        /*__repair_update_run*/do { first += 0x78;
        offset += 0x78;
        trail++; } while (0);
    } if (trail < 5U) { goto loop_0; }

    if (!(object->flags & 4)) {
        func_802A6808(object);
        if (object->definition->entries[object->entry].flags & 1) {
            object->velocity.y -= D_8007DB78.step * *(f32 *)0x2164F8;
        }
    } else if (object->mode == 0) {
        object->position.x += object->velocity.x * D_8007DB78.step;
        object->position.y += object->velocity.y * D_8007DB78.step;
        object->position.z += object->velocity.z * D_8007DB78.step;
        delta.x = object->target.x - object->position.x;
        delta.y = object->target.y - object->position.y;
        delta.z = object->target.z - object->position.z;
        if (*(f32 *)0x2164FC < func_8025D960(&delta)) {
            if (object->arrived == 0) {
                direction = object->velocity;
                func_8025D960(&direction);
                func_8023FA1C(&direction, &delta, &rotation);
                func_8023F818(&rotation, 0.97814f);
                func_8023F58C(&rotation, &direction, &object->velocity);
                velocityX = object->velocity.x;
                damping = *(f32 *)0x216500;
                goto damp;
            }
        } else if (object->arrived == 0) {
            object->arrived++;
        }
    } else if (object->mode == 1 && history != NULL) {
        if (history->target != NULL) {
            object->target = *history->target;
        }
        object->position.x += object->velocity.x * D_8007DB78.step;
        object->position.y += object->velocity.y * D_8007DB78.step;
        object->position.z += object->velocity.z * D_8007DB78.step;
        delta.x = object->target.x - object->position.x;
        delta.y = object->target.y - object->position.y;
        delta.z = object->target.z - object->position.z;
        if (*(f32 *)0x216504 < func_8025D960(&delta)) {
            direction = object->velocity;
            func_8025D960(&direction);
            func_8023FA1C(&direction, &delta, &rotation);
            func_8023F818(&rotation, 0.97814f);
            func_8023F58C(&rotation, &direction, &object->velocity);
            damping = *(f32 *)0x216508;
damp:
            object->velocity.x *= damping;
            object->velocity.y *= damping;
            object->velocity.z *= damping;
        }
    }
    lifetime = object->lifetime - D_8007DB78.step;
    object->lifetime = lifetime;
    if (lifetime <= 0.0f) {
        object->lifetime = 0.0f;
    }
    if (object->lifetime <= 0.0f && definition->onExpire != NULL) {
        definition->onExpire(object);
    }
}
