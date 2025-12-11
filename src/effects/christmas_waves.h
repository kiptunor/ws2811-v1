#pragma once



#include "../LED_Macros.h"
#include "../LED_Setup.h"
#include "../avr_delay.h"
#include "../serial_debug.h"





void Christmas_Waves()
{
  for(int i = 0; i <= LED_COUNT; i+=2)
  {
    LEDs[i] = CRGB(0, 0, 255);
    avr_sleep_ms(90);
    FastLED.show();
  }
  for(int i = 1; i <= LED_COUNT; i+=2)
  {
    LEDs[i] = CRGB(0, 255, 0);
    avr_sleep_ms(90);
    FastLED.show();
  }
  //FastLED.clear();
  for(int i = 0; i <= LED_COUNT; i+=2)
  {
    LEDs[i] = CRGB(255, 0, 0);
    avr_sleep_ms(90);
    FastLED.show();
  }
  for(int i = 1; i <= LED_COUNT; i+=2)
  {
    LEDs[i] = CRGB(255, 89, 0);
    avr_sleep_ms(90);
    FastLED.show();
  }
}


void Christmas_Waves_Alternation()
{
  for(int i = 0; i <= LED_COUNT; i+=2)
  {
    LEDs[i] = CRGB(0, 0, 255);
    avr_sleep_ms(90);
    FastLED.show();
  }
  for(int i = LED_COUNT+1; i >= 0; i-=2)
  {
    LEDs[i] = CRGB(0, 255, 0);
    avr_sleep_ms(90);
    FastLED.show();
  }
  //FastLED.clear();
  for(int i = 0; i <= LED_COUNT; i+=2)
  {
    LEDs[i] = CRGB(255, 0, 0);
    avr_sleep_ms(90);
    FastLED.show();
  }
  for(int i = LED_COUNT+1; i >= 0; i-=2)
  {
    LEDs[i] = CRGB(255, 89, 0);
    avr_sleep_ms(90);
    FastLED.show();
  }
}
