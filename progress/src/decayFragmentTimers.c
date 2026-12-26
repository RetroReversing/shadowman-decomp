#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif
extern s16 D_80030F0A; extern u16 D_80030F0C; extern s16 D_80030F14; extern s16 D_80030F16; extern s16 D_80030F18; extern s16 D_80030F20; extern s16 D_80030F22; extern s16 D_80030F24; extern M2C_UNK gFragTimeSteps; extern f32 D_80075AA0; extern f32 D_80075AB0;
/* Counts down the fragment fade timers by the frame's time step, clamping each to its minimum; the fade scale follows the fade timer. */ void decayFragmentTimers(void) {
 f32 fadeTime; s16 a,b,c,d,e,f,g;
 if(D_80075AA0!=0.0f){fadeTime=D_80075AA0-(f32)M2C_FIELD(&gFragTimeSteps,s32*,4);D_80075AA0=fadeTime;if(fadeTime<0.0f)D_80075AA0=0.0f;D_80075AB0=D_80075AA0**(f32*)0x20E1E0;}else D_80075AB0=0.0f;
 if(D_80030F0A>0){a=D_80030F0A-M2C_FIELD(&gFragTimeSteps,s32*,4)*3;D_80030F0A=a;if(a<0)D_80030F0A=0;D_80030F0C=D_80030F0A;}
 if(D_80030F14>=0x3B){b=D_80030F14-M2C_FIELD(&gFragTimeSteps,s32*,4)*3;D_80030F14=b;if(b<0x3A)D_80030F14=0x3A;}
 if(D_80030F16>0){c=D_80030F16-M2C_FIELD(&gFragTimeSteps,s32*,4)*3;D_80030F16=c;if(c<0)D_80030F16=0;}
 if(D_80030F18>=0x53){d=D_80030F18-M2C_FIELD(&gFragTimeSteps,s32*,4)*3;D_80030F18=d;if(d<0x52)D_80030F18=0x52;}
 if(D_80030F20>=0xC9){e=D_80030F20-M2C_FIELD(&gFragTimeSteps,s32*,4)*3;D_80030F20=e;if(e<0xC8)D_80030F20=0xC8;}
 if(D_80030F22>=0x78){f=D_80030F22-M2C_FIELD(&gFragTimeSteps,s32*,4)*3;D_80030F22=f;if(f<0x77)D_80030F22=0x77;}
 if(D_80030F24>=3){g=D_80030F24-M2C_FIELD(&gFragTimeSteps,s32*,4)*3;D_80030F24=g;if(g<2)D_80030F24=2;}
}
