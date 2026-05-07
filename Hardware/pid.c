#include "pid.h"

void PID_Init(PID_TypeDef *pid, float Kp, float Ki, float Kd, float out_max, float out_min)
{
    pid->Kp = Kp;
    pid->Ki = Ki;
    pid->Kd = Kd;
    pid->target = 0.0f;
    pid->integral = 0.0f;
    pid->prev_error = 0.0f;
    pid->out_max = out_max;
    pid->out_min = out_min;
    pid->integral_max = (out_max > out_min) ? out_max : out_min;
    if (pid->integral_max < 0.0f)
        pid->integral_max = -pid->integral_max;
}

void PID_SetTarget(PID_TypeDef *pid, float target)
{
    pid->target = target;
}

float PID_Calc(PID_TypeDef *pid, float feedback, float dt)
{
    float error = pid->target - feedback;
    float p_out, i_out, d_out, output;

    pid->integral += error * dt;
    if (pid->integral > pid->integral_max)
        pid->integral = pid->integral_max;
    else if (pid->integral < -pid->integral_max)
        pid->integral = -pid->integral_max;

    p_out = pid->Kp * error;
    i_out = pid->Ki * pid->integral;

    if (dt > 1e-6f)
        d_out = pid->Kd * (error - pid->prev_error) / dt;
    else
        d_out = 0.0f;

    pid->prev_error = error;

    output = p_out + i_out + d_out;
    if (output > pid->out_max)
        output = pid->out_max;
    else if (output < pid->out_min)
        output = pid->out_min;

    return output;
}

void PID_Reset(PID_TypeDef *pid)
{
    pid->integral = 0.0f;
    pid->prev_error = 0.0f;
}
