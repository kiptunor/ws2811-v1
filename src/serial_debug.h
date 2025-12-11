#pragma once


#include <avr/io.h>
#include <stdarg.h>
#include <Arduino.h>

#include "avr_delay.h"

void avr_putchar(char c)
{
  while (!(UCSR0A & (1 << UDRE0)));
  UDR0 = c;
}

void serial_printf(const char *format, ...)
{
  va_list args;
  va_start(args, format);

  while (*format)
  {
    if (*format == '%')
    {
      format++;
      switch (*format)
      {
        case 'c':
        {
          char c = va_arg(args, int);
          avr_putchar(c);
          break;
        }
        case 'd':
        {
          int i = va_arg(args, int);
          char buf[10];
          itoa(i, buf, 10);
          for (char *p = buf; *p != '\0'; p++)
          {
            avr_putchar(*p);
          }
          break;
        }
        case 's':
        {
          char *str = va_arg(args, char *);
          while (*str)
          {
            avr_putchar(*str++);
          }
          break;
        }
        default:
          avr_putchar(*format);
          break;
      }
    }
    else
    {
      avr_putchar(*format);
    }
    format++;
  }
  va_end(args);
}

void serial_init(unsigned long baud)
{
  unsigned int ubrr = F_CPU / 16 / baud - 1;
  UBRR0H = (unsigned char)(ubrr >> 8);
  UBRR0L = (unsigned char)ubrr;
  UCSR0B = (1 << TXEN0);
  UCSR0C = (1 << UCSZ01) | (1 << UCSZ00);
}
