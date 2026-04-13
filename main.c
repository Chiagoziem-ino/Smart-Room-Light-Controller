#include <avr/interrupt.h> 
#include <avr/sleep.h> 
#include "comparator.h"
#include "sleep.h"
#include "timer.h"
#include "gpio.h"

unsigned char g_fourSecondCount = 0;

int main (void) 
{
    //disable global interrupts 
    cli();

    //configure inputs
    InputConfig();

    //configure sleep register 
    SleepConfig();

    //configure timer block 
    TimerConfig();

    //configure outputs
    OutputConfig();

    /*perform initial compairson before sleeping*/

    //read analog comparator output
    unsigned char analogComparatorOutput = AnalogComparatorOutputRead();

    //clear the output pin if the comparator output is 1. Set it if the comparator output is 0.
    if (analogComparatorOutput)
    {
        ClearOutput();
    }
    else 
    {
        SetOutput();
    }

    //enable global interrupts
    sei();

    while (1)
    {
        //sleep cpu 
        sleep_cpu();

        //if one minute has elapsed since last compare check
        if (g_fourSecondCount >= 14)
        {
            //reset g_fourSecondCount
            g_fourSecondCount = 0;

            //perform comparison
            //disable global interrupts 
            cli();

            //read analog comparator output
            unsigned char analogComparatorOutput = AnalogComparatorOutputRead();

            //clear the output pin if the comparator output is 1. Set it if the comparator output is 0.
            if (analogComparatorOutput)
            {
                ClearOutput();
            }
            else 
            {
                SetOutput();
            }  
            
            //enable global interrupts
            sei();
        }


        else 
        {
            //increment g_fourSecondCount 
            g_fourSecondCount ++;
        }

        
    }


    return 0;
}