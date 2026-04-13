#ifndef COMPARATOR_H
#define COMPARATOR_H 

#define ACIE 3
#define AC0 5
#define ACSR_ANALOG_COMPARATOR_INTERRUPT_ENABLE (1U<<ACIE)
#define ACSR_ANALOG_COMPARATOR_OUTPUT (1U<<AC0)

unsigned char AnalogComparatorOutputRead (void);

#endif //COMPARATOR_H