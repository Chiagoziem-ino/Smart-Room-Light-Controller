#include <avr/io.h>
#include "gpio.h"

void InputConfig(void)
{
    //configure analog comparator inuts as Input in DDRD register
    DDRD &= ~PD6_MASK;
    DDRD &= ~PD7_MASK;

    //disable digital input buffer on Analog Comparator inputs
    DIDR1 = DIDR1_DISABLE_DIGITAL_BUFFERS;
}

void OutputConfig(void) 
{
    //configure PD3 as output and clear it
    DDRD |= PD3_MASK;
    PORTD &= ~PD3_MASK;
}

void ClearOutput(void)
{
    PORTD &= ~PD3_MASK;
}

void SetOutput (void)
{
   PORTD |= PD3_MASK; 
}