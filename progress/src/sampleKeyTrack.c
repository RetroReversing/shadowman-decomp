typedef struct { f32 x, y, z; } Vec31198;
typedef struct { u16 time; Vec31198 pos; Vec31198 a; Vec31198 b; Vec31198 c; Vec31198 d; } Key31198;
typedef struct { u16 count; Key31198 **keys; } Track31198;

/* Samples a key track at a time: finds the segment containing it and evaluates a cubic curve between its two keys into out. */ void sampleKeyTrack(Track31198 *track, f32 time, Vec31198 *out) {
    Vec31198 a;
    Vec31198 b;
    Vec31198 c;
    Vec31198 d;
    Vec31198 p0;
    Vec31198 p1;
    Key31198 **keys;
    Key31198 *curKey;
    u32 i;
    s32 startTime;
    s32 endTime;
    f32 t;

    keys = track->keys;
    curKey = keys[0];
    for (i = 0; i < (u32)(track->count - 1); i++) {
        if (time < keys[i]->time) {
            break;
        }
        curKey = keys[i];
    }
    p0 = curKey[0].pos;
    p1 = curKey[1].pos;
    startTime = curKey[0].time;
    endTime = curKey[1].time;
    a = curKey->a;
    b = curKey->b;
    t = (time - startTime) / ((f32) endTime - startTime);
    c = curKey->c;
    d = curKey->d;
    out->x = d.x + c.x * t + b.x * t * t + a.x * t * t * t;
    out->y = d.y + c.y * t + b.y * t * t + a.y * t * t * t;
    out->z = d.z + c.z * t + b.z * t * t + a.z * t * t * t;
}
