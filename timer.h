#ifndef TIMER_H
#define TIMER_H 

#define TOIE1 0
#define TCCR1B_NORMALMODE_PRESCALER1024 0x05
#define TIMSK1_TIMER1_OVERFLOW_INTERRUPT_ENABLE (1U<<TOIE1)

void TimerConfig(void);

unsigned char g_fourSecondCount;

#endif //TIMER_H