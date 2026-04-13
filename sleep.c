#include <avr/io.h> 
#include "sleep.h"


void SleepConfig(void)
{
    //configure idle sleep mode 
    SMCR = 0;

    //enable sleep 
    SMCR |= SMCR_SLEEP_ENABLE;
}