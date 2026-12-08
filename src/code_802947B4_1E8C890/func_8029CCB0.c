#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
f32 func_8022EC3C ( f32 ) ;
void * func_80296BC0 ( s32 , s32 , char * ) ;
extern char D_80036C90 [ ] ;
typedef struct {
unsigned char pad_0 [ 36 ] ;
f32 f24 ;
f32 f28 ;
f32 f2c ;
unsigned char pad_30 [ 28 ] ;
f32 f4c ;
f32 f50 ;
f32 f54 ;
s32 f58 ;
unsigned char pad_5c [ 16 ] ;
s32 f6c ;
unsigned char pad_70 [ 3 ] ;
s8 f73 ;
}
R ;
void * func_8029CCB0 ( s32 arg0 , s32 arg1 ) {
void * p ;
f32 x ;
f32 y ;
f32 z ;
f32 s ;
f32 a ;
p = func_80296BC0 ( arg0 , arg1 , D_80036C90 ) ;
if ( p ) {
do {
x = * ( ( f32 * ) 0x215C64 ) ;
a = * ( ( f32 * ) 0x215C68 ) ;
( ( R * ) p ) -> f58 = 0 ;
( ( R * ) p ) -> f73 = 0 ;
( ( R * ) p ) -> f50 = x ;
( ( R * ) p ) -> f54 = x ;
y = func_8022EC3C ( a ) ;
s = y + ( * ( ( f32 * ) 0x215C6C ) ) ;
z = 0.0f ;
( ( R * ) p ) -> f6c = 0 ;
( ( R * ) p ) -> f2c = 0.0f ;
( ( R * ) p ) -> f28 = 0.0f ;
}
while ( 0 ) ;
do {
( ( R * ) p ) -> f24 = z ;
( ( R * ) p ) -> f4c = s ;
}
while ( 0 ) ;
}
return p ;
}

