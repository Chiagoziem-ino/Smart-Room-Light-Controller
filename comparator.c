#include <avr/io.h> 
#include "comparator.h"


unsigned char AnalogComparatorOutputRead (void) 
{
    unsigned char analogComparatorOutput = (ACSR & ACSR_ANALOG_COMPARATOR_OUTPUT);
    
    if (analogComparatorOutput)
    {
        return 1;
    }
    else
    {
        return 0;
    }

    return 0;
}
