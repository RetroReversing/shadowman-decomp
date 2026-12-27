/* Returns the squared distance between two points if it is within radius r, otherwise -1. */ f32 sqDistanceWithin(f32 x0, f32 y0, f32 z0, f32 x1, f32 y1, f32 z1, f32 r) {
f32 dx = x0 - x1; f32 dy = y0 - y1; f32 dz = z0 - z1; f32 d = dx * dx + dy * dy + dz * dz; if (d < r * r) return d; return -1.0f;}
