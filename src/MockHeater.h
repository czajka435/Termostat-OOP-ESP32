#ifndef MOCK_HEATER_H
#define MOCK_HEATER_H
#include "Heater.h"

class MockHeater : public Heater {
private:
    long pwm_value;
public:
    MockHeater();
    ~MockHeater() = default;
    void setPower(float procent) override;
    void begin() override;
    long getPwmValue() const;

};
#endif // MOCK_HEATER_H