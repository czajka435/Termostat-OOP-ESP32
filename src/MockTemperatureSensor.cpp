#include "MockTemperatureSensor.h"
#include <Arduino.h>

MockTemperatureSensor::MockTemperatureSensor(float start_temperature, float ambient_temperature, float heating_rate, float cooling_rate) : current_temperature_(start_temperature), ambient_temperature_(ambient_temperature), heater_power_(0.0f), heating_rate_(heating_rate), cooling_rate_(cooling_rate), last_time_(0) {}

bool MockTemperatureSensor::begin()
{
    last_time_ = millis();
    return true;
}

float MockTemperatureSensor::readTemperature()
{
    unsigned long now = millis();
    float dt = (now - last_time_) / 1000.0f;
    if (dt <= 0)
        return current_temperature_;
    float heating = (heater_power_ / 100.0f) * heating_rate_;
    float cooling = (current_temperature_ - ambient_temperature_) * cooling_rate_;
    current_temperature_ += (heating - cooling) * dt;
    last_time_ = now;
    return current_temperature_;
}

void MockTemperatureSensor::setHeaterPower(float power)
{
    if (power > 100.0f)
        heater_power_ = 100.0f;
    else if (power < 0.0f)
        heater_power_ = 0.0f;
    else
        heater_power_ = power;
}