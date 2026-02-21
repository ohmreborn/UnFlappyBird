#ifndef GRAVITY
#define GRAVITY
#include <stdint.h>
extern float g;
extern float x;
extern float y;
extern uint8_t w;
extern uint8_t h;
extern float vy;
extern float fly_vy;
extern float dt;

void update_bird();
#endif