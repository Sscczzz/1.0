#ifndef __BSP_TIMER_H
#define __BSP_TIMER_H
#include "stm32f10x.h" 

void bsp_Tim1_Init(void);

#endif // __BSP_TIMER_H
/*
void TIM1_UP_IRQHandler(void)
{
	if(TIM_GetITStatus(TIM1,TIM_IT_Update) == SET){	TIM_ClearITPendingBit(TIM1,TIM_IT_Update);}
}
*/
