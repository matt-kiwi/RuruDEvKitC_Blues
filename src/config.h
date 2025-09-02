#ifndef CONFIG_H
#define CONFIG_H
#include <FastLED.h>


#define PRODUCT_UID "nz.econode.matt:ak_ec_sensors"
// Pin Definitions
#define NEOPIXEL_PIN 33
// #define BUTTON1_PIN 16
// #define BUTTON2_PIN 4

#define TOUCH1_PIN 4
#define TOUCH2_PIN 2
#define TOUCH3_PIN 15
#define TOUCH_THRESHOLD 48

// Neopixel Configuration
#define NUM_LEDS 4

/* Expansion port pins *see schematic in docs folder
+-------------+---------------+
! 1 GND       !  2 PWR 3.3v   |
| 3 SPI-NSS   !  4 SPI-SCK    !
| 5 SPI-MOSI  ! 6 SPI-MISO    !
! 7 RST       ! 8 LED / BUSY  !
! 9 PWR 5v    ! 10 DC / DIO 1 |
+-------------+---------------+
*/
// Radiolib 
// SX1262 radio = new Module(PIN_LORA_NSS, PIN_LORA_D1, PIN_LORA_RST, PIN_LORA_BUSY);

// LoRa Radio
#define PIN_LORA_MOSI 23
#define PIN_LORA_MISO 19
#define PIN_LORA_SCK 18
#define PIN_LORA_NSS 5
#define PIN_LORA_RST 27
// DIO 0 = EXP-SPI-LED
#define PIN_LORA_BUSY 25
// DIO 1 = EXP-SPI-DC
#define PIN_LORA_D1 26
#define SX1262_TCXOVOLTAGE 0

// Expansion port / BluesWireless

#define PIN_EXP_5V_ENA 7 // Do not use special pin !!!
#define PIN_EXP_D0 16
#define PIN_EXP_D1 17
#define PIN_EXP_D2 8
#define PIN_WIRE2_SDA PIN_EXP_D0
#define PIN_WIRE2_SCL PIN_EXP_D1
#define PIN_BLUES_ATTN PIN_EXP_D2

#endif