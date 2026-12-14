#include "MockHeater.h"
#include <Arduino.h>
MockHeater :: MockHeater() : pwm_value(0) {}

void MockHeater :: setPower( float procent)
{
    float procent_safe = constrain(procent, 0.0f, 100.0f);
    pwm_value = map(procent_safe, 0, 100, 0, 255 );
}

void MockHeater :: begin()
{
     pwm_value = 0;
}   

long MockHeater :: getPwmValue() const
{
    return pwm_value;
}