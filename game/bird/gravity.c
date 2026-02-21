#include <gravity.h>

float g = 2000;
float x = 50;
float y = 20;
uint8_t w = 22;
uint8_t h = 17;

float vy = 100;
float fly_vy = -200;
float dt = 1e-2;

void reset_game(){
  y = 20;
  vy = 100;
}

void update_bird(){
    vy += g*dt;
    y += vy*dt;
    if (y == 0 || y >= 64 - h){
        reset_game();
    }
}
