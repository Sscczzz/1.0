#ifndef ECONDOR_H
#define ECONDOR_H
#include"stm32f10x.h"
#include"Delay.h"
#include "bsp_gpio.h"
#include "bsp_timer.h"

#define TRIG_H GPIO_SetBits(GPIOA,GPIO_Pin_2)
#define TRIG_L GPIO_ResetBits(GPIOA,GPIO_Pin_2)

void Econdor_Init(void);

float UltrasonicGetLength(void);
 
void OpenTimerForHc(void);
void CloseTimerForHc(void); 
u32 GetEchoTimer(void);

#endif // ECONDOR_H
