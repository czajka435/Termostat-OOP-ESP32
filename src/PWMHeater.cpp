#include "PWMHeater.h"
#include <Arduino.h>

PWMHeater :: PWMHeater(int pin, int channel) : pin_(pin), channel_(channel), pwm_value(0) {}

void PWMHeater :: setPower(float procent)
{
    float procent_safe = constrain(procent, 0.0f, 100.0f);
    pwm_value = map(procent_safe, 0, 100, 0, 255);
    ledcWrite(channel_, pwm_value);
}

void PWMHeater :: begin()
{
    ledcSetup(channel_, k_pwm_frequency, k_pwm_resolution);
    ledcAttachPin(pin_, channel_);  
    ledcWrite(channel_, 0);
}

