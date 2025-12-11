#pragma once


//+--------------------------------------------------------------------------
//
// NightDriver - (c) 2020 Dave Plummer.  All Rights Reserved.
//
// File:        marque.h
//
// Description:
//
//   Draws a theatre-style marquee
//
// History:     Sep-15-2020     davepl      Created
//
//---------------------------------------------------------------------------

#include <Arduino.h>
#include <U8g2lib.h>
#define FASTLED_INTERNAL
#include <FastLED.h>


#include "../LED_Macros.h"
#include "../LED_Setup.h"
#include "../avr_delay.h"
#include "../serial_debug.h"


void DrawMarquee()
{
    static byte j = 0;
    j+=4;
    byte k = j;

    // Roughly equivalent to fill_rainbow(g_LEDs, NUM_LEDS, j, 8);

    CRGB c;
    for (int i = 0; i < LED_COUNT; i ++)
        LEDs[i] = c.setHue(k+=8);

    static int scroll = 0;
    scroll++;

    for (int i = scroll % 5; i < LED_COUNT - 1; i += 5)
    {
        LEDs[i] = CRGB::Black;
    }
    avr_sleep_ms(50);
}

void DrawMarqueeMirrored()
{
    static byte j = 0;
    j+=4;
    byte k = j;

    // Roughly equivalent to fill_rainbow(g_LEDs, NUM_LEDS, j, 8);

    CRGB c;
    for (int i = 0; i < (LED_COUNT + 1) / 2; i ++)
    {
        LEDs[i] = c.setHue(k);
        LEDs[LED_COUNT - 1 - i] = c.setHue(k);
        k+= 8;
    }


    static int scroll = 0;
    scroll++;

    for (int i = scroll % 5; i < LED_COUNT / 2; i += 5)
    {
        LEDs[i] = CRGB::Black;
        LEDs[LED_COUNT - 1 - i] = CRGB::Black;
    }

    avr_sleep_ms(50);
}
