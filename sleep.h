#ifndef SLEEP_H
#define SLEEP_H 

#define SE 0
#define SMCR_SLEEP_ENABLE (1U<<SE)

void SleepConfig(void);

#endif //SLEEP_H