#include <Arduino.h>
#include "config.h"
#include <MXC4005XC.h>

void setup()
{
  Serial.begin(9600);
  Serial.println("Wake Up!");

  delay(3000); // sanity delay
  Serial.println("Mentally Ready");

  // initialize all led sets
  FastLED.addLeds<CHIPSET, CHANNEL_1_PIN, COLOR_ORDER>(leds_channel1, NUM_LEDS_CHANNEL).setCorrection(TypicalLEDStrip);
  FastLED.addLeds<CHIPSET, CHANNEL_2_PIN, COLOR_ORDER>(leds_channel2, NUM_LEDS_CHANNEL).setCorrection(TypicalLEDStrip);
  FastLED.addLeds<CHIPSET, CHANNEL_3_PIN, COLOR_ORDER>(leds_channel3, NUM_LEDS_CHANNEL).setCorrection(TypicalLEDStrip);
  FastLED.addLeds<CHIPSET, CHANNEL_4_PIN, COLOR_ORDER>(leds_channel4, NUM_LEDS_CHANNEL).setCorrection(TypicalLEDStrip);
  FastLED.addLeds<CHIPSET, CHANNEL_5_PIN, COLOR_ORDER>(leds_channel5, NUM_LEDS_CHANNEL).setCorrection(TypicalLEDStrip);
  FastLED.addLeds<CHIPSET, CHANNEL_6_PIN, COLOR_ORDER>(leds_channel6, NUM_LEDS_CHANNEL).setCorrection(TypicalLEDStrip);
  FastLED.addLeds<CHIPSET, CHANNEL_7_PIN, COLOR_ORDER>(leds_channel7, NUM_LEDS_CHANNEL).setCorrection(TypicalLEDStrip);
  FastLED.addLeds<CHIPSET, CHANNEL_8_PIN, COLOR_ORDER>(leds_channel8, NUM_LEDS_CHANNEL).setCorrection(TypicalLEDStrip);
  FastLED.addLeds<CHIPSET, CHANNEL_9_PIN, COLOR_ORDER>(leds_channel9, NUM_LEDS_CHANNEL).setCorrection(TypicalLEDStrip);
  FastLED.addLeds<CHIPSET, CHANNEL_10_PIN, COLOR_ORDER>(leds_channel10, NUM_LEDS_CHANNEL).setCorrection(TypicalLEDStrip);
  FastLED.addLeds<CHIPSET, CHANNEL_11_PIN, COLOR_ORDER>(leds_channel11, NUM_LEDS_CHANNEL).setCorrection(TypicalLEDStrip);

  FastLED.setBrightness(BASE_BRIGHTNESS);
  FastLED.setMaxRefreshRate(60);

  uint8_t transceived = 0;
  do
  {
    transceived = MXC4005XC_Enable(SDA, SCL);
    delay(300);
  } while (transceived == 0);
}

void loop()
{
  // get the data from the acclerometer

  // flow:
  // get data from the accelerometer, and using the x and y axis, develop a force vector direction, corresponding with the magnitude to infludence the particles with
  // update particle simulation, with accelerometer information

  float accel_data[3];
  MXC4005XC_GetData(accel_data);
}
