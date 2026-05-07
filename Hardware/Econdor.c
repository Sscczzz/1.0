#include "Econdor.h"

u16 msHcCount;
void Econdor_Init(void)
{
    bsp_gpio_init();
    bsp_Tim1_Init();

}
static void OpenTimerForHc()  
{
   TIM_SetCounter(TIM1,0);
   msHcCount = 0;
   TIM_Cmd(TIM1, ENABLE); 
}
static void CloseTimerForHc()    
{
   TIM_Cmd(TIM1, DISABLE); 
}
u32 GetEchoTimer(void)
{
   u32 t = 0;
   t = msHcCount*1000;
   t += TIM_GetCounter(TIM1);
   TIM1->CNT = 0;  
   Delay_ms(50);
   return t;
}
float UltrasonicGetLength(void)
{
   u32 t = 0;
   int i = 0;
   float lengthTemp = 0;
   float sum = 0;
   while(i!=5)
   {
      TRIG_H;      
      Delay_us(20);
      TRIG_L;
      while(GPIO_ReadInputDataBit(GPIOA, GPIO_Pin_3) == 0);      
      OpenTimerForHc();        
      i = i + 1;
      while(GPIO_ReadInputDataBit(GPIOA, GPIO_Pin_3) == 1);
      CloseTimerForHc();        
      t = GetEchoTimer();        
      lengthTemp = ((float)t/58.0);//cm
      sum = lengthTemp + sum ;
        
    }
    lengthTemp = sum/5.0;
    return lengthTemp;
}
