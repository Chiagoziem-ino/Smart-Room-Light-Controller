#ifndef GPIO_H
#define GPIO_H

#define PD6 6
#define PD7 7
#define PD6_MASK (1U<<PD6)
#define PD7_MASK (1U<<PD7)
#define PD3_MASK (1U<<PD3)

#define DIDR1_DISABLE_DIGITAL_BUFFERS 0x03

void OutputConfig(void);
void InputConfig(void);

void ClearOutput(void);
void SetOutput(void);

#endif //GPIO_H