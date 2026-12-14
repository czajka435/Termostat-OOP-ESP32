#ifndef HEATER_H
#define HEATER_H

class Heater
{

public:
    virtual ~Heater()=default;
    virtual void setPower(float procent) = 0;
    virtual void begin() = 0;
};

#endif // HEATER_H