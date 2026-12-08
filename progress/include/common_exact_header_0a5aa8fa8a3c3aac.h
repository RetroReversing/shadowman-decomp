/* context.h for WWF No Mercy: shared by every function. Agents grow it with edit_context:
 * add a prototype or struct the moment you work one out, so the next function benefits. */

typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;
typedef signed long long s64;
typedef unsigned long long u64;
typedef float f32;
typedef double f64;
typedef volatile u8 vu8;
typedef volatile u16 vu16;
typedef volatile u32 vu32;
typedef volatile s32 vs32;
typedef int s32_bool;

#define NULL ((void *)0)
#define TRUE 1
#define FALSE 0
#define ARRAY_COUNT(arr) (s32)(sizeof(arr) / sizeof(arr[0]))

/* 0x358-byte entries of the array at D_80159990 (fields seen in func_8011D5D0) */
typedef struct Ent358 {
    char pad0[0x18];
    s32 unk18;
    char pad1C[0x84];
    s16 unkA0;
    char padA2[0x36];
    u16 unkD8;
    char padDA[0xF];
    u8 unkE9;
    char padEA[7];
    u8 unkF1;
    char padF2[0x266];
} Ent358;

/* 0xC0-byte record array at 0x80069F20: n at +2 indexes list at +8 (func_80013234) */
typedef struct { u8 pad0[2]; u8 n; u8 pad3[5]; s32 list[0x2E]; } Rec80069F20;
/* 0x7C-byte element, 23 per row, rows at 0x800A1130 (func_80013234) */
typedef struct { s32 a; s32 b; s32 c; u8 d[0x70]; } Elem7C;

/* fabsf: absolute value of a float (matched) */
f32 func_8012E0F0(f32 x);

/* sqrtf (0x80034B40: jr ra; sqrt.s, see src/main/sqrtf.c). Declared static here so plain sqrtf() calls
 * stay real calls (jal sqrtf), as the game's callers do. Code that the ROM shows with an
 * inline sqrt.s + NaN check + fallback jal uses __builtin_sqrtf(x) instead. */
static f32 sqrtf(f32);


/* identical to func_8001DB64 in WCW / nWo  REVENGE (matched), with its names changed by decompdecomp */
typedef struct { u32 w0, w1; } Acmd19;
typedef struct ALFilter19 {
    struct ALFilter19 *source;
    Acmd19 *(*handler)(void *, s16 *, s32, s32, Acmd19 *);
    void *setParam;
    s16 inp;
    s16 outp;
    s32 type;
} ALFilter19;
typedef struct { u8 *base; s32 len; } ALWaveTable19;
typedef struct { u32 start; u32 end; u32 count; } ALRawLoop19;
typedef s32 (*ALDMAproc19)(s32, s32, void *);
typedef struct {
    ALFilter19 filter;
    void *dc_state;
    void *dc_lstate;
    ALRawLoop19 lp;
    ALWaveTable19 *table;
    s32 bookSize;
    ALDMAproc19 dma;
    void *dmaState;
    s32 sample;
    s32 lastsam;
    s32 first;
    s32 memin;
} ALLoadFilter19;

#define _SHIFTL(v, s, w) ((u32)(((u32)(v) & ((0x01 << (w)) - 1)) << (s)))
#define aSetBuffer(pkt, f, i, o, c) { Acmd19 *_a = (Acmd19 *)pkt; \
    _a->w0 = (_SHIFTL(8, 24, 8) | _SHIFTL(f, 16, 8) | _SHIFTL(i, 0, 16)); \
    _a->w1 = _SHIFTL(o, 16, 16) | _SHIFTL(c, 0, 16); }
#define aLoadBuffer(pkt, s) { Acmd19 *_a = (Acmd19 *)pkt; \
    _a->w0 = _SHIFTL(4, 24, 8); _a->w1 = (u32)(s); }
#define aDMEMMove(pkt, i, o, c) { Acmd19 *_a = (Acmd19 *)pkt; \
    _a->w0 = _SHIFTL(0x0A, 24, 8) | _SHIFTL(i, 0, 24); \
    _a->w1 = _SHIFTL(o, 16, 16) | _SHIFTL(c, 0, 16); }
#define aClearBuffer(pkt, d, c) { Acmd19 *_a = (Acmd19 *)pkt; \
    _a->w0 = _SHIFTL(2, 24, 8) | _SHIFTL(d, 0, 24); _a->w1 = (u32)(c); }
#define MIN(a, b) (((a) < (b)) ? (a) : (b))

Acmd19 *func_801198C4(void *filter, s16 *outp, s32 outCount, s32 sampleOffset, Acmd19 *p)
;
                    
                                                 
               
                
                  
                  
                 
                  
             
           

                      
                   

                                                              
                                     
                       
                               
                       
                                                                   
                                      
                                
                                                                        
                                                    
              
                          

                           

                                                            
                                
                   

                                 
                              
                             
                                                          
                              

                                                          
                               

                                                                   
                                      
                                
                           
                                           
                
                              

                                                                                 
                                                    

                                         
                                                                            
             
         

                              
                                    

                   
     

                           
                                                                         
                     
                     
                          
                          

                            
                           
                               
                                                                   
                                      
                                
                                                                        
                                                    
              
                          
                           
                              
                                  
            
                                  
     

                   
                                               
                          
                          
                                                         
     

               
 
