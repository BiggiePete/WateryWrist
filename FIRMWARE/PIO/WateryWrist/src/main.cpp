#include <Arduino.h>
#include "config.h"
#include <MXC4005XC.h>

void setup()
{
  Serial.begin(9600);
  Serial.println("Wake Up!");

  delay(3000); // sanity delay
  Serial.println("Mentally Ready");

  FastLED.addLeds<CHIPSET, CHANNEL_1_PIN, COLOR_ORDER>(leds_channel1, NUM_LEDS_CHANNEL).setCorrection(TypicalLEDStrip);
  FastLED.addLeds<CHIPSET, CHANNEL_2_PIN, COLOR_ORDER>(leds_channel2, NUM_LEDS_CHANNEL).setCorrection(TypicalLEDStrip);
  FastLED.addLeds<CHIPSET, CHANNEL_3_PIN, COLOR_ORDER>(leds_channel3, NUM_LEDS_CHANNEL).setCorrection(TypicalLEDStrip);
  FastLED.addLeds<CHIPSET, CHANNEL_4_PIN, COLOR_ORDER>(leds_channel4, NUM_LEDS_CHANNEL).setCorrection(TypicalLEDStrip);
  FastLED.addLeds<CHIPSET, CHANNEL_5_PIN, COLOR_ORDER>(leds_channel5, NUM_LEDS_CHANNEL).setCorrection(TypicalLEDStrip);
  FastLED.addLeds<CHIPSET, CHANNEL_6_PIN, COLOR_ORDER>(leds_channel6, NUM_LEDS_CHANNEL).setCorrection(TypicalLEDStrip);
  FastLED.addLeds<CHIPSET, CHANNEL_7_PIN, COLOR_ORDER>(leds_channel7, NUM_LEDS_CHANNEL).setCorrection(TypicalLEDStrip);
  FastLED.setBrightness(BRIGHTNESS);

  // This first palette is the basic 'black body radiation' colors,
  // which run from black to red to bright yellow to white.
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
}
