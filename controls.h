
#ifndef CONTROLS_H
#define CONTROLS_H

#include <pspctrl.h>

typedef struct {
    int left;
    int right;
    int jump;
    int fire;
    int roll;
    int start;
} GameControls;

void read_controls(GameControls *controls);

#endif
