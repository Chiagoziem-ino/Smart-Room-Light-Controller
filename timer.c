#include <avr/io.h> 
#include <avr/interrupt.h> 
#include "timer.h"


void TimerConfig(void)
{
    //configure the timer to overflow every ~4 seconds 
    TCCR1A = 0;
    TCCR1B = TCCR1B_NORMALMODE_PRESCALER1024;
    TCCR1C = 0;

    //enable timer1 overflow interrupt 
    TIMSK1 |= TIMSK1_TIMER1_OVERFLOW_INTERRUPT_ENABLE;
}

ISR (TIMER1_OVF_vect)
{

}