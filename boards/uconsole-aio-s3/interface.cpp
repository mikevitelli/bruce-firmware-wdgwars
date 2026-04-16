// uConsole AIO ESP32-S3 — headless peripheral interface stubs.
//
// The ESP32 on the uConsole AIO board is a serial attachment to the
// CM4 host.  No display, no battery management on this side, no local
// input.  These stubs satisfy the Bruce interface contract so the
// build links; all interaction happens over USB-CDC.

#include "core/powerSave.h"
#include <interface.h>

void _setup_gpio() {
    // Start in headless serial mode rather than launching the WebUI —
    // the CM4 host drives everything over /dev/ttyACM0.
    bruceConfig.startupApp = "Serial";
}

int getBattery() { return 0; }

bool isCharging() { return false; }

void _setBrightness(uint8_t brightval) { (void)brightval; }

void InputHandler(void) {}

void powerOff() {}

void checkReboot() {}
