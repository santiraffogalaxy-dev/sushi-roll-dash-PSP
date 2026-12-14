
#include "renderer.h"
#include <math.h>

uint32_t pixels[GAME_W * GAME_H];

static int js_int(float n) {
    return (int)n;
}

void clear_screen(uint32_t color) {
    for (int i = 0; i < GAME_W * GAME_H; i++) {
        pixels[i] = color;
    }
}

void R(float x, float y, float w, float h, uint32_t color) {
    int ix = js_int(x);
    int iy = js_int(y);
    int iw = js_int(w);
    int ih = js_int(h);

    if (iw <= 0 || ih <= 0) return;

    int left = ix < 0 ? 0 : ix;
    int top = iy < 0 ? 0 : iy;
    int right = ix + iw > GAME_W ? GAME_W : ix + iw;
    int bottom = iy + ih > GAME_H ? GAME_H : iy + ih;

    for (int py = top; py < bottom; py++) {
        for (int px = left; px < right; px++) {
            pixels[py * GAME_W + px] = color;
        }
    }
}

void ci(float cx, float cy, int radius, uint32_t color) {
    for (int y = -radius; y <= radius; y++) {
        int w = (int)sqrtf(
            (float)(radius * radius - y * y)
        );

        R(cx - w, cy + y, 2 * w + 1, 1, color);
    }
}
