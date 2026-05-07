#include "stm32f10x.h"
#include "Delay.h"
#include "bsp_gpio.h"


int main(void)
{
	bsp_gpio_init();
	while(1)
	{
		
		GPIO_SetBits(GPIOC, GPIO_Pin_13);
		Delay_ms(500);
//		GPIO_ResetBits(GPIOC, GPIO_Pin_13);
//		Delay_ms(500);
//		
			
		
	}
}



//void TIM1_UP_IRQHandler(void) 
//{
//	// static uint16_t count = 0;

//	// if(TIM_GetITStatus(TIM1,TIM_IT_Update) == SET)
//	// {
//	// 	count++;
//	// 	if (count==1000)
//	// 	{
//	// 		num+=0.1;
//	// 		count=0;
//			 
//	// 	}
//		


//	// 	TIM_ClearITPendingBit(TIM1,TIM_IT_Update);
//	// }
//}
