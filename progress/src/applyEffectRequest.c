typedef struct { f32 x,y,z; } V3;
typedef struct { u8 pad[0xC]; V3 a; f32 f18,f1c,f20; V3 pos; } O;
typedef struct { s32 p0,p1; O *o; s32 p3,p4; } T;
typedef struct { s32 a,idx; V3 pos; f32 f14,f18,f1c; } A;
extern T effectRequestSlots[]; extern O levelTarget; extern V3 effectAnchorPos;

/* Copies one effect request into its slot's object (position, scale values, zeroed velocity) and returns the next request. */
A *applyEffectRequest(A *request) {
 A *input;
 A *record;
 O *o;
 o=effectRequestSlots[request->idx].o;
 input=request;
 request=0;
 record=input;
 o->pos.x=record->pos.x; o->pos.y=record->pos.y; o->pos.z=record->pos.z;
 if(o==&levelTarget) effectAnchorPos=o->pos;
 o->f18=record->f14; o->f1c=record->f18; o->f20=record->f1c;
 o->a.x=0; o->a.y=0; o->a.z=0;
 return record+1;
}
