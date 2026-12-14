#ifndef PWM_HEATER_H
#define PWM_HEATER_H
#include "Heater.h"

class PWMHeater : public Heater
{
private:
    int pin_;
    long pwm_value;
    int channel_;
    static constexpr int k_pwm_frequency = 5000;
    static constexpr int k_pwm_resolution = 8;

public:
    explicit PWMHeater(int pin, int channel = 0);
    ~PWMHeater() override = default;
    void setPower(float procent) override;
    void begin() override;

};

#endif // PWM_HEATER_H