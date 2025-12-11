#pragma once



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
// History:     Sep-15-2020     davepl      Created
//
//---------------------------------------------------------------------------

#include <Arduino.h>
#define FASTLED_INTERNAL
#include <FastLED.h>

#include "../LED_Macros.h"
#include "../LED_Setup.h"
#include "../serial_debug.h"
#include "../avr_delay.h"

#define NUM_COLORS 5
static const CRGB TwinkleColors [NUM_COLORS] =
{
    CRGB::Red,
    CRGB::Blue,
    CRGB::Purple,
    CRGB::Green,
    CRGB::Yellow
};

void DrawTwinkle()
{
  FastLED.clear(false);

  for (int i=0; i<LED_COUNT/4; i++)
  {
    LEDs[random(LED_COUNT)] = TwinkleColors[random(0, NUM_COLORS)];
    FastLED.show(BRIGHTNESS);
    avr_sleep_ms(200);
  }
}

void DrawTwinkle2()
{
  static int passCount = 0;
  if (passCount++ == LED_COUNT/4)
  {
    passCount = 0;
    FastLED.clear(false);
  }

  LEDs[random(LED_COUNT)] = TwinkleColors[random(0, NUM_COLORS)];
  avr_sleep_ms(200);
}
