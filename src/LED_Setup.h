#pragma once



#include <FastLED.h>

#include "LED_Macros.h"
#include "avr_delay.h"
//#include "effects.h"

#ifdef SERIAL_DEBUG
  #include "serial_debug.h"
#endif


CRGB LEDs[LED_COUNT];
CRGBArray<LED_COUNT> LEDsTwinkleFox;


void LED_Init()
{
  #ifdef SERIAL_DEBUG
    serial_printf("LED_Init()\n");
  #endif
  avr_sleep_ms(3000);
  FastLED.addLeds<LED_CHIP, D_PIN, COLOR_ORD>(LEDs, LED_COUNT).setCorrection( TypicalLEDStrip );
  FastLED.setBrightness(BRIGHTNESS);


  //FastLED.setMaxPowerInVoltsAndMilliamps( VOLTS, MAX_MA);
  //FastLED.addLeds<LED_CHIP,D_PIN,COLOR_ORD>(LEDsTwinkleFox, LED_COUNT).setCorrection(TypicalLEDStrip);

}
