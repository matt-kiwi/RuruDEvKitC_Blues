#include <Arduino.h>
#include <FastLED.h>
#include <RadioLib.h>
#include <config.h>
#include <SPI.h>
#include <Wire.h>
#include <Notecard.h>



// 
SX1262 radio = new Module(PIN_LORA_NSS, PIN_LORA_D1, PIN_LORA_RST, PIN_LORA_BUSY);

/*
1 GND            Black
2 PWR 3.3v       White
3 SPI-NSS        Grey
4 SPI-SCK        Purple
5 SPI-MOSI       Blue
6 SPI-MISO       Green
7 RST            Yellow
8 LED / BUSY     Orange
9 PWR 5v         Red
10 DC / DIO 1    Brown
*/
// Globals
CRGB leds[NUM_LEDS];
Notecard notecard;

// Forward declarations
void updateNeoPixels();

void i2c_scan() {
  Serial.printf("I2C Scan..\n");
  byte error, address;
  for (address = 1; address < 127; address++) {
    Wire.beginTransmission(address);
    error = Wire.endTransmission();
    if (error == 0) {
      Serial.print("Device found at 0x");
      Serial.println(address, HEX);
    }
  }
}

void setup() {
  // Initialize Serial for debugging
  Serial.begin(115200);
  Wire.setPins(PIN_WIRE2_SDA, PIN_WIRE2_SCL);
  Wire.begin();
  notecard.begin();
  notecard.begin(0x17, 32, Wire);
  notecard.setDebugOutputStream(Serial);
  J *req = notecard.newRequest("hub.set");
  // Initialize Neopixels
  FastLED.addLeds<NEOPIXEL, NEOPIXEL_PIN>(leds, NUM_LEDS);
  FastLED.setBrightness(50); // Set brightness to 50 out of 255
  FastLED.clear();
  leds[0] = CRGB::Aquamarine;
  FastLED.show();
  delay(3000);
  Serial.println("Initialization complete.");
  JAddStringToObject(req, "mode", "continuous");
  notecard.sendRequestWithRetry(req, 5); // 5 seconds

  FastLED.clear();
}

void loop() {
  static uint8_t ena_5v=0;
  float temperature = 0, voltage = 0;
  J *rsp;
  updateNeoPixels();
  // i2c_scan();
  delay(4000);
  rsp = notecard.requestAndResponse(notecard.newRequest("card.temp"));
  if (rsp != NULL){
      temperature = JGetNumber(rsp, "value");
      notecard.deleteResponse(rsp);
  }
  rsp = notecard.requestAndResponse(notecard.newRequest("card.voltage"));
  if (rsp != NULL){
      voltage = JGetNumber(rsp, "value");
      notecard.deleteResponse(rsp);
  }

  Serial.printf("loop temp:%.2f voltage:%.2f \n",temperature,voltage);
}

// Helpers
void updateNeoPixels(){
  FastLED.show();
}
