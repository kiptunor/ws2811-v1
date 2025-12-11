#pragma once



#include "LED_Macros.h"
#include "LED_Setup.h"
#include "avr_delay.h"

#ifdef SERIAL_DEBUG
  #include "serial_debug.h"
#endif




void RGB_ALL()
{
  #ifdef SERIAL_DEBUG
    serial_printf("RGB_ALL()\n");
  #endif
  for(int i = 0; i < LED_COUNT; i++)
  {
    LEDs[i] = CRGB::Red; 
    FastLED.show();
  }
  avr_sleep_ms(1000);
  for(int i = 0; i < LED_COUNT; i++)
  {
    LEDs[i] = CRGB::Green; 
    FastLED.show(); 
  }
  avr_sleep_ms(1000);
  for(int i = 0; i < LED_COUNT; i++)
  {
    LEDs[i] = CRGB::Blue; 
    FastLED.show(); 
  }
  avr_sleep_ms(1000);
}

void LED_Tests()
{
  #ifdef SERIAL_DEBUG
    serial_printf("LED_Tests() > ");
  #endif
  RGB_ALL();
  //Do stuff here
}