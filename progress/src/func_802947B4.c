typedef struct {
f32 x , y , z ;
}
EffectVector947 ;
typedef struct {
s16 x , y , z , flag ;
s16 s , t ;
u32 color ;
}
EffectVertex947 ;
typedef struct {
u8 pad00 [ 0x30 ] ;
u8 image [ 4 ] ;
u8 width , height ;
}
EffectTexture947 ;
extern u8 animSlotIndices [ ] ;
extern s32 * D_80036AA8 [ ] ;
extern EffectVector947 splashVelocity ;
extern u8 gEffectColors [ ] ;
extern EffectTexture947 * gGlowEffectHandle [ ] ;
extern EffectVector947 * stepHeightState ;
s32 randomInt ( void ) ;
EffectVertex947 * allocTrailVertices ( s32 ) ;
void allocEffectSlot ( EffectVertex947 * , s32 , s32 , s32 , s32 , u8 * ) ;
void spriteAddBillboard ( f32 , f32 , f32 , f32 , f32 , f32 , s32 , s32 , s32 , s32 , EffectTexture947 * ) ;
void mtxFromAngles ( f32 * , f32 * ) ;
void transformPointByMatrix ( void * , s32 , EffectVector947 * , EffectVector947 * ) ;
EffectTexture947 * effectGetHandle ( s32 ) ;
static inline void rotate_effect_point ( EffectVector947 * out , const EffectVector947 * point , f32 matrix [ 3 ] [ 3 ] , f32 m00, f32 px ) {
out -> x = px * m00 + point -> y * matrix [ 0 ] [ 1 ] + point -> z * matrix [ 0 ] [ 2 ] ;
out -> y = px * matrix [ 1 ] [ 0 ] + point -> y * matrix [ 1 ] [ 1 ] + point -> z * matrix [ 1 ] [ 2 ] ;
out -> z = px * matrix [ 2 ] [ 0 ] + point -> y * matrix [ 2 ] [ 1 ] + point -> z * matrix [ 2 ] [ 2 ] ;
}
static inline void translate_effect_point ( EffectVector947 * out , const EffectVector947 * origin ) {
out -> x += origin -> x ;
out -> y += origin -> y ;
out -> z += origin -> z ;
}
static inline void set_effect_vertex ( EffectVertex947 * vertex , const EffectVector947 * point , const EffectVector947 * camera ) {
vertex -> x = ( s32 ) ( point -> x - camera -> x ) ;
vertex -> y = ( s32 ) ( point -> y - camera -> y ) ;
vertex -> z = ( s32 ) ( point -> z - camera -> z ) ;
}
void func_802947B4 ( void ) {
EffectVector947 point , origin , angles , rotated ;
f32 matrix [ 3 ] [ 3 ] ;
f32 size = * ( f32 * ) 0x215850 ;
f32 span = * ( f32 * ) 0x215854 ;
s32 part = 17 ;
EffectVertex947 * vertex ;
EffectTexture947 * texture_1 ;
EffectTexture947 * texture_2 ;
f32 zero = 0.0f ;
volatile f32 framePad ;
s32 count ;
float temp ;
do {
gGlowEffectHandle [ 0 ] = effectGetHandle ( 0x1C ) ;
if ( gGlowEffectHandle [ 0 ] != NULL ) {
transformPointByMatrix ( animSlotIndices , * D_80036AA8 [ part ] , & splashVelocity , & origin ) ;
count = 2 ;
do {
point = origin ;
point . x += ( f32 ) ( randomInt ( ) % 32 - 16 ) ;
point . y += ( f32 ) ( randomInt ( ) % 32 - 16 ) ;
point . z += ( f32 ) ( randomInt ( ) % 32 - 16 ) ;
texture_1 = gGlowEffectHandle [ 0 ] ;
if ( texture_1 != NULL ) {
spriteAddBillboard ( point . x , point . y , point . z , size , size , * ( f32 * ) 0x215858 , gEffectColors [ 0 ] , gEffectColors [ 1 ] , gEffectColors [ 2 ] , gEffectColors [ 3 ] , texture_1 ) ;
}
}
while ( -- count > 0 ) ;
}
gGlowEffectHandle [ 0 ] = effectGetHandle ( 2 ) ;
if ( gGlowEffectHandle [ 0 ] == NULL ) return ;
vertex = allocTrailVertices ( 12 ) ;
count = 3 ;
if ( vertex == NULL ) return ;
temp = 0.0f ;
angles . x = temp ;
angles . y = temp ;
do {
s32 angle = randomInt ( ) ;
const EffectVector947 * camera ;
EffectVertex947 * end = vertex + 3 ;
f32 m00, px ;
angles . z = ( f32 ) ( angle % 360 ) ;
mtxFromAngles ( & angles . x , & matrix [ 0 ] [ 0 ] ) ;
point . x = ( f32 ) ( randomInt ( ) % 32 - 24 ) ;
point . y = ( f32 ) ( randomInt ( ) % 32 - 16 ) ;
point . z = ( f32 ) ( randomInt ( ) % 32 - 24 ) ;
px = *(volatile f32 *)&point . x ;
m00 = *(volatile f32 *)&matrix [ 0 ] [ 0 ] ;
rotate_effect_point ( & rotated , & point , matrix , m00 , px ) ;
camera = stepHeightState ;
translate_effect_point ( & rotated , & origin ) ;
set_effect_vertex ( vertex , & rotated , camera ) ;
point . y += span ;
point . z -= * ( f32 * ) 0x21585C ;
rotate_effect_point ( & rotated , & point , matrix , m00 , point . x ) ;
translate_effect_point ( & rotated , & origin ) ;
set_effect_vertex ( end - 2 , & rotated , camera ) ;
point . z += span ;
rotate_effect_point ( & rotated , & point , matrix , m00 , point . x ) ;
translate_effect_point ( & rotated , & origin ) ;
set_effect_vertex ( end - 1 , & rotated , camera ) ;
point . y -= span ;
rotate_effect_point ( & rotated , & point , matrix , m00 , point . x ) ;
translate_effect_point ( & rotated , & origin ) ;
{
f32 z ;
f32 camera_z ;
end -> x = ( s32 ) ( rotated . x - camera -> x ) ;
end -> y = ( s32 ) ( rotated . y - camera -> y ) ;
z = rotated . z ;
camera_z = camera -> z ;
texture_2 = gGlowEffectHandle [ 0 ] ;
z -= camera_z ;
end -> z = ( s32 ) z ;
}
end [ - 3 ] . flag = 0 ;
{
s32 width = texture_2 -> width ;
end [ - 3 ] . t = 0 ;
end [ - 3 ] . color = 0xFFFFFF80 ;
do {
end [ - 2 ] . flag = 0 ;
end [ - 2 ] . t = 0 ;
end [ - 2 ] . s = 0 ;
}
while ( 0 ) ;
do {
end [ - 2 ] . color = 0xFFFFFF80 ;
end [ - 1 ] . flag = 0 ;
end [ - 1 ] . s = 0 ;
}
while ( 0 ) ;
end [ - 3 ] . s = width << 6 ;
}
end [ - 1 ] . t = texture_2 -> height << 6 ;
end [ - 1 ] . color = 0xFFFFFF80 ;
do {
end [ 0 ] . flag = 0 ;
}
while ( 0 ) ;
end [ 0 ] . s = texture_2 -> width << 6 ;
end [ 0 ] . t = texture_2 -> height << 6 ;
end [ 0 ] . color = 0xFFFFFF80 ;
if ( texture_2 != NULL ) {
allocEffectSlot ( vertex , 0 , 0 , 4 , 0 , texture_2 -> image ) ;
}
count -- ;
vertex += 4 ;
}
while ( count > 0 ) ;
}
while ( -- part >= 0 ) ;
}


