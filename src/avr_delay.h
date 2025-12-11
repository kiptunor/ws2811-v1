#pragma once

#include <avr/io.h>
#include <avr/interrupt.h>



void avr_sleep_ms(unsigned long ms)
{
  // Configure Timer 1 (16-bit timer)
  TCCR1B |= (1 << WGM12);  // Configure timer 1 for CTC mode (Clear Timer on Compare Match)
  TCCR1B |= (1 << CS11) | (1 << CS10);  // Set up prescaler to 64 (F_CPU / 64)

    // Calculate the number of timer ticks for 1 millisecond
    // F_CPU / (prescaler * desired frequency) - 1
    // For 1ms delay: 16,000,000 / (64 * 1000) - 1 = 249
  OCR1A = 249;  // Set the compare register value

  while (ms--)
  {
  // Reset timer counter
    TCNT1 = 0;

  // Wait for the compare match flag (OCF1A) to be set
    while (!(TIFR1 & (1 << OCF1A)));

  // Clear the compare match flag
    TIFR1 |= (1 << OCF1A);
  }
}
