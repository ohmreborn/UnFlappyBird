#include "stm32_hal_legacy.h"
#include <ssd1306.h>
#include <stdint.h>

#define OBSTACLE_LENGTH  8
#define DISTANCE_OBSTACLE  8
#define NUM_OBSTACLE 128/(OBSTACLE_LENGTH + DISTANCE_OBSTACLE)

typedef struct {
    uint8_t x;
    uint8_t y;
} Obstacle;

typedef struct {
    Obstacle all_obstacle[NUM_OBSTACLE];
    uint8_t insert_pos;
} AllObstacle;

AllObstacle UnFlappyObstacle;

void init_obstacle() { 
    UnFlappyObstacle.insert_pos = 0; 
}

void ssd1306_DrawObstacle(uint8_t x1, uint8_t y1, uint8_t x2, uint8_t y2){
    ssd1306_FillRectangle(x1, 0, x2, y1, White);
    ssd1306_FillRectangle(x1, y2, x2, 128, White);
}

void update_obstacle(){

}