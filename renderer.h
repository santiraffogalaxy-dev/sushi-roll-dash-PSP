#ifndef RENDERER_H
#define RENDERER_H

#include <stdint.h>

#define GAME_W 320
#define GAME_H 180

extern uint32_t pixels[GAME_W * GAME_H];

void clear_screen(uint32_t color);
void R(float x, float y, float w, float h, uint32_t color);
void ci(float cx, float cy, int radius, uint32_t color);

#endif
