
#include "controls.h"

void read_controls(GameControls *controls) {
    SceCtrlData pad;
    sceCtrlReadBufferPositive(&pad, 1);

    controls->left = pad.Lx < 90;
    controls->right = pad.Lx > 165;

    controls->jump = (pad.Buttons & PSP_CTRL_CROSS) != 0;
    controls->fire = (pad.Buttons & PSP_CTRL_TRIANGLE) != 0;
    controls->roll = (pad.Buttons & PSP_CTRL_SQUARE) != 0;
    controls->start = (pad.Buttons & PSP_CTRL_START) != 0;
}
