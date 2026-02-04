
#ifndef MEASURE_H_
#define	MEASURE_H_

#define SOGI_GAIN 100
#define FILTER_ALFA 0.1f
#define SAMPLING_STEP 1.0f/10000.0f
#define GPIO_MODER_OUTPUT 1
#define GPIO_MODER_ALTERNATE 2
#define GPIO_MODER_ANALOG 3
#define TIM_CCMR1_PWM_MODE_1 6
#define TIM_CCMR1_CC1S_OUTPUT 0

#include <stm32f411xe.h>

void I2C_init(void);
//void DMA2_Stream0_IRQHandler(void);

#endif