#ifndef PID_H
#define PID_H

#include "stm32f10x.h"

typedef struct
{
    float Kp;
    float Ki;
    float Kd;
    float target;
    float integral;
    float prev_error;
    float out_max;
    float out_min;
    float integral_max;
} PID_TypeDef;

void PID_Init(PID_TypeDef *pid, float Kp, float Ki, float Kd, float out_max, float out_min);
void PID_SetTarget(PID_TypeDef *pid, float target);
float PID_Calc(PID_TypeDef *pid, float feedback, float dt);
void PID_Reset(PID_TypeDef *pid);

#endif
