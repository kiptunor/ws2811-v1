//+--------------------------------------------------------------------------
//
// NightDriver - (c) 2020 Dave Plummer.  All Rights Reserved.
//
// File:
//
// Description:
//
//
//
// History:     Sep-28-2020     davepl      Created
//
//---------------------------------------------------------------------------




#pragma once


#include <Arduino.h>
#include <FastLED.h>

#include "../LED_Setup.h"
#include "../LED_Macros.h"
#include "../avr_delay.h"
#include "../serial_debug.h"



void DrawComet()
{
  #ifdef SERIAL_DEBUG
    serial_printf("DrawCommet()\n");
  #endif
  const byte fadeAmt = 128;
  const int cometSize = 5;
  const int deltaHue  = 4;

  static byte hue = HUE_RED;
  static int iDirection = 1;
  static int iPos = 0;

  hue += deltaHue;

  iPos += iDirection;
  if (iPos == (LED_COUNT - cometSize) || iPos == 0)
    iDirection *= -1;

  for (int i = 0; i < cometSize; i++)
    LEDs[iPos + i].setHue(hue);

  // Randomly fade the LEDs
  for (int j = 0; j < LED_COUNT; j++)
    if (random(10) > 5)
      LEDs[j] = LEDs[j].fadeToBlackBy(fadeAmt);

  avr_sleep_ms(10);
}
