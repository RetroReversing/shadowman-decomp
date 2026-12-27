typedef struct { s8 a[4]; s32 b; } EntityRecord;
extern s8 readStreamU8(s32);
extern s32 readStreamS32(s32);
extern s32 entityStream;

/* Reads arg1 entity records from entityStream into arg0; each record is three bytes followed by an s32. */
void readEntityRecordTable(EntityRecord *arg0, s32 arg1) {
    s32 *__base_D_8005E9FC;
    EntityRecord *record = arg0;
    s32 count = arg1;
    do {
        do {
            count -= 1;
            __base_D_8005E9FC = &entityStream;
            record->a[0] = readStreamU8(*__base_D_8005E9FC);
            record->a[1] = readStreamU8(*__base_D_8005E9FC);
            record->a[2] = readStreamU8(*__base_D_8005E9FC);
            record->b = readStreamS32(*__base_D_8005E9FC);
            record = (EntityRecord *)((s8 *)record + 8);
        } while (0);
    } while (count != 0);
}
