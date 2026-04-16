#ifndef Pins_Arduino_h
#define Pins_Arduino_h

#include <stdint.h>
#include "soc/soc_caps.h"

// uConsole AIO board — ESP32-S3 acting as a headless peripheral.
// Talks to the CM4 host over native USB-CDC (/dev/ttyACM0).  No display,
// no SD card, no GPS, no buttons.  Has a Flipper-style RGB LED on
// B=4, G=5, R=6 (matches MARAUDER_MULTIBOARD_S3).

#define USB_VID 0x303a
#define USB_PID 0x1001

// Three-pin discrete RGB LED (not a NeoPixel).  Pin numbers match the
// FLIPPER_LED B_PIN/G_PIN/R_PIN defines used by the upstream Marauder
// build for this board — see configs.h #ifdef MARAUDER_MULTIBOARD_S3.
#define PIN_LED_B 4
#define PIN_LED_G 5
#define PIN_LED_R 6

static const uint8_t LED_BUILTIN = PIN_LED_B;
#define BUILTIN_LED LED_BUILTIN

static const uint8_t TX = 43;
static const uint8_t RX = 44;

static const uint8_t SDA = 8;
static const uint8_t SCL = 9;

static const uint8_t SS   = 10;
static const uint8_t MOSI = 11;
static const uint8_t MISO = 13;
static const uint8_t SCK  = 12;

static const uint8_t A0  = 1;
static const uint8_t A1  = 2;
static const uint8_t A2  = 3;
static const uint8_t A3  = 4;
static const uint8_t A4  = 5;
static const uint8_t A5  = 6;
static const uint8_t A6  = 7;
static const uint8_t A7  = 8;
static const uint8_t A8  = 9;
static const uint8_t A9  = 10;
static const uint8_t A10 = 11;
static const uint8_t A11 = 12;
static const uint8_t A12 = 13;
static const uint8_t A13 = 14;
static const uint8_t A14 = 15;
static const uint8_t A15 = 16;
static const uint8_t A16 = 17;
static const uint8_t A17 = 18;
static const uint8_t A18 = 19;
static const uint8_t A19 = 20;

#endif /* Pins_Arduino_h */
