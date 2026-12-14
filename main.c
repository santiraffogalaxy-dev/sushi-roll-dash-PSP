
#include <pspkernel.h>
#include <pspdisplay.h>
#include <pspctrl.h>
#include <pspdebug.h>
#include <stdint.h>
#include <string.h>

#include "renderer.h"

PSP_MODULE_INFO("Sushi Roll Dash", 0, 1, 0);
PSP_MAIN_THREAD_ATTR(THREAD_ATTR_USER);

int main(void) {
    pspDebugScreenInit();

    sceCtrlSetSamplingCycle(0);
    sceCtrlSetSamplingMode(PSP_CTRL_MODE_ANALOG);

    clear_screen(0xFF182038);

    while (1) {
        SceCtrlData pad;
        sceCtrlReadBufferPositive(&pad, 1);

        sceDisplayWaitVblankStart();

        pspDebugScreenSetXY(0, 0);
        pspDebugScreenPrintf("SUSHI ROLL DASH");
        pspDebugScreenSetXY(0, 2);
        pspDebugScreenPrintf("PSP PORT - VERSION 0.1");
        pspDebugScreenSetXY(0, 4);
        pspDebugScreenPrintf("GRAPHICS ENGINE INITIALIZING...");

        sceDisplayWaitVblankStart();
    }

    return 0;
}
