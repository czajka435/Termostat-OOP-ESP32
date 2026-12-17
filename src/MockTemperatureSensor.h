#ifndef MOCK_TEMPERATURE_SENSOR_H
#define MOCK_TEMPERATURE_SENSOR_H
#include "TemperatureSensor.h"

class MockTemperatureSensor : public TemperatureSensor
{
private:
    float current_temperature_, ambient_temperature_;
    float heater_power_, heating_rate_, cooling_rate_;
    unsigned long last_time_;

public:
    MockTemperatureSensor(float start_temperature, float ambient_temperature, float heating_rate, float cooling_rate);
    ~MockTemperatureSensor() = default;
    bool begin() override;
    float readTemperature() override;
    void setHeaterPower(float power);   
};
#endif // MOCK_TEMPERATURE_SENSOR_H