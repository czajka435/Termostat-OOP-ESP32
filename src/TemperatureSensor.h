#ifndef TEMPERATURE_SENSOR_H
#define TEMPERATURE_SENSOR_H

class TemperatureSensor
{
public:
    virtual ~TemperatureSensor() = default;
    virtual bool begin() = 0;
    virtual float readTemperature() = 0;

};

#endif //TEMPERATURE_SENSOR_H