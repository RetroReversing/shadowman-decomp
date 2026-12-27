typedef struct {
    u8 count;
    u8 n1;
    u8 flags;
    u8 pad3;
    void *p4;
    void *p8;
} Part;

typedef struct {
    u8 pad0[0xC];
    u8 unkC[8];
    void *m14;
    void *m18;
    void *m1C;
    void *m20;
    void *m24;
    void *m28;
    Part *parts;
    u16 m30;
    u16 m32;
    u16 m34;
    u16 m36;
    u16 m38;
    u16 m3A;
    u16 m3C;
    u16 pad3E;
    u16 m40;
    u16 m42;
    u16 m44;
    u16 m46;
    u16 m48;
    u16 m4A;
    u16 pad4C[2];
    u16 m50;
    u16 m52;
} Obj;

typedef struct {
    u8 pad0[8];
    Obj *obj;
    u8 padC[4];
    s32 *m10;
    s16 m14;
} Holder;

void *allocZeroed();
void *allocZeroedBlock();
void func_80104458();
s32 initRncDecoder();
void closeFile();
s32 func_80104EB0();
void streamRead();
void computeModelBounds();
void readDeltaVertices();
void readEntityRecords();
void readStreamShortVectors();
void readStreamS16Pairs();
void readEntityRecordTable();
void readScaledStreamRows();
s8 readStreamU8();
s16 readStreamS16();
s32 readStreamU32();
void func_8023A208();
extern s32 D_8002D400;
extern s32 D_8002D404;
extern s32 entityStream;
extern s32 vertexCount;
extern u8 D_8007DB7D;

void func_8023A8A0(Holder *arg0, u8 arg1) {
    s32 f;
    s32 e;
    s32 d;
    s32 size1;
    s32 size2;
    s32 flag;
    s32 a;
    s32 b;
    s32 c;
    s32 n;
    s32 size3;
    s32 size4;
    s32 size5;
    s32 total;
    s32 r;
    s32 tag;
    s32 saved;
    Obj *obj;
    u8 *ptr;
    u8 *mem;
    s32 size0;
    u32 i;
    s32 cnt;
    s32 temp;

    flag = 0;
    n = 0;
    if (arg0->m14 == -1) {
        arg0->obj = NULL;
        return;
    }
    func_80104458(arg0->m10, arg0->m14);
    r = initRncDecoder(arg0->m10, arg0->m14);
    tag = readStreamU32(r);
    if (tag == 0x454D7063) {
        func_8023A208(arg0, r);
        return;
    }
    switch (tag) {
    case 0x454D616E:
        flag = 1;
        break;
    case 0x454D7063:
    case 0x454D7368:
        break;
    }
    switch (flag) {
    case 0:
        readStreamU32(r);
        break;
    case 1:
        readStreamU32(r);
        break;
    }
    a = readStreamS16(r);
    b = readStreamS16(r);
    c = readStreamS16(r);
    d = readStreamS16(r);
    e = readStreamS16(r);
    f = readStreamS16(r);
    if (vertexCount < b && D_8007DB7D == 0) {
        vertexCount = b;
    }
    switch (flag) {
    case 0:
        n = b;
        break;
    case 1:
        n = 0;
        break;
    }
    size0 = 0;
    temp = ((a * 9 * 2 + 3) & ~3) + 0x54;
    size1 = temp;
    size2 = size1 + ((n * 6 + 3) & ~3);
    size3 = size2 + ((c * 6 + 3) & ~3);
    size4 = size3 + ((f * 4 + 3) & ~3);
    size5 = size4 + ((e * 8 + 3) & ~3);
    total = size5 + ((d * 16 + 3) & ~3);
    if (arg1) {
        mem = allocZeroed(total, 2, 0);
    } else {
        mem = allocZeroedBlock(total, 2, 0);
    }
    obj = (Obj *)(mem + size0);
    obj->m14 = mem + 0x54;
    obj->m18 = mem + size1;
    obj->m20 = mem + size2;
    obj->m24 = mem + size3;
    obj->m28 = mem + size4;
    obj->m1C = mem + size5;
    obj->m30 = a;
    obj->m32 = b;
    obj->m36 = c;
    obj->m38 = f;
    obj->m3A = e;
    obj->m34 = d;
    obj->m3C = 15;
    D_8002D400++;
    D_8002D404 += total;
    obj->m46 = readStreamS16(r);
    obj->m48 = readStreamS16(r);
    obj->m4A = readStreamS16(r);
    obj->m40 = readStreamS16(r);
    obj->m42 = readStreamS16(r);
    obj->m44 = readStreamS16(r);
    if (obj->m44 != 0) {
        obj->m44 += 2;
    }
    if (obj->m40 != 0) {
        obj->m40 += 2;
    }
    if (obj->m42 != 0) {
        obj->m42 += 2;
    }
    saved = entityStream;
    entityStream = r;
    readEntityRecords(obj->m14, obj->m30);
    readStreamShortVectors(obj->m20, obj->m36);
    readScaledStreamRows(obj->m1C, obj->m34);
    readEntityRecordTable(obj->m28, obj->m3A);
    readStreamS16Pairs(obj->m24, obj->m38);
    if (flag == 0) {
        obj->parts = NULL;
        readDeltaVertices(obj->m18, obj->m32);
    } else {
        readStreamU32(r);
        if (arg1) {
            cnt = readStreamS16(r);
            obj->parts = allocZeroed(cnt * 12, 2, 0);
            obj->parts->count = cnt;
            obj->parts->n1 = readStreamS16(r);
            obj->parts->p4 = allocZeroed(obj->parts->n1, 2, 0);
            ptr = allocZeroed((6 * obj->m32) * obj->parts->count, 2, 0);
        } else {
            cnt = readStreamS16(r);
            obj->parts = allocZeroedBlock(cnt * 12, 2, 0);
            obj->parts->count = cnt;
            obj->parts->n1 = readStreamS16(r);
            obj->parts->p4 = allocZeroedBlock(obj->parts->n1, 2, 0);
            ptr = allocZeroedBlock((6 * obj->m32) * obj->parts->count, 2, 0);
        }
        streamRead(obj->parts->p4, 1, obj->parts->n1, r);
        for (i = 0; i < obj->parts->count; i++) {
            obj->parts[i].flags = readStreamU8(r);
        }
        for (i = 0; i < obj->parts->count; i++) {
            obj->parts[i].count = obj->parts->count;
            if (obj->parts[i].flags & 1) {
                obj->parts[i].p8 = ptr;
                readDeltaVertices(obj->parts[i].p8, obj->m32);
                ptr += obj->m32 * 6;
            }
        }
        obj->m18 = obj->parts->p8;
    }
    if (func_80104EB0(r) == 0 && readStreamU32(r) == 0x41544558) {
        obj->m50 = readStreamS16(r);
        obj->m52 = readStreamS16(r);
    }
    entityStream = saved;
    closeFile(r);
    computeModelBounds(obj, obj->unkC);
    arg0->obj = obj;
}

