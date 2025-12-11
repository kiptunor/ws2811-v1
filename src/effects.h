#pragma once


#include "LED_Macros.h"
#define REPEAT_EFFECT_FOR 10 //Times (Use this only for faster effects)

#define FIRE_2012_REVERSE_DIRECTION false
#define FIRE_2012_COOLING  55
#define FIRE_2012_SPARKING 120


#include "effects/builtin_effects.h"
#include "effects/comment_efect.h"
#include "effects/twinkle.h"
#include "effects/marquee.h"
//#include "effects/solid_waves.h"
#include "effects/christmas_waves.h"
#include "serial_debug.h"





#ifdef SINGLE_TEST
void run_singletest()
{
  //DrawComet();
  //DrawTwinkle2();
  //DrawMarquee();
  //DrawMarqueeMirrored();
  //Solid_Waves();
  //Christmas_Waves_Alternation();
  FastLED.show(); //Not necesarry all the time
}
#endif




void run_effects()
{
  #ifdef SERIAL_DEBUG
    serial_printf("run_effects() > ");
  #endif

  #ifdef SINGLE_TEST
    run_singletest();
  #else

  for(int i = 0; i < 10000; i++)
  {
    pride();
    FastLED.show();
    #ifdef SERIAL_DEBUG
      serial_printf("Intrement: %d\n", i);
    #endif
  }

  // It Sucks
  //for(int i = 0; i < REPEAT_EFFECT_FOR; i++)
  //{
  //  Fire2012();
  //  FastLED.show();
  //  //avr_sleep_ms(50);
  //}

  for(int i = 0; i < 10000; i++)
  {
    pacifica_loop();
    FastLED.show();
  }

  //To fix
  for(int i = 0; i < 1000; i++)
  {
    DrawComet();
    FastLED.show();
  }

  for(int i = 0; i < 10; i++)
  {
    DrawTwinkle();
    FastLED.show();
  }

  for(int i = 0; i < 10; i++)
  {
    DrawTwinkle2();
    FastLED.show();
  }

  for(int i = 0; i < 500; i++)
  {
    DrawMarquee();
    FastLED.show();
  }

  for(int i = 0; i < 500; i++)
  {
    DrawMarqueeMirrored();
    FastLED.show();
  }

  for(int i = 0; i < 5; i++)
  {
    Christmas_Waves();
  }

  for(int i = 0; i < 5; i++)
  {
    Christmas_Waves_Alternation();
  }

  #endif


}
