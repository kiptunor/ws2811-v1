//#define SERIAL_DEBUG
//#define LED_DEBUG
//#define SINGLE_TEST


#ifdef SERIAL_DEBUG
  #include "serial_debug.h"
#endif

#ifdef LED_DEBUG
  #include "LED_Tests.h"
#endif

#include "LED_Setup.h"
#include "avr_delay.h"
#include "effects.h"



void setup()
{
  #ifdef SERIAL_DEBUG
    serial_init(9600);
    serial_printf("setup() > ");
  #endif
  LED_Init();
}

void loop()
{
  #ifdef SERIAL_DEBUG
    serial_printf("loop() > ");
  #endif

  #ifdef LED_DEBUG
    LED_Tests();
  #else
    run_effects();
  #endif
}


//int main()
//{
  //init_phase();
  //while(1) { main_loop(); }
//}
