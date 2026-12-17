#include <Arduino.h>
#include "Heater.h"
#include "MockHeater.h"
#include "MockTemperatureSensor.h"

MockHeater mock_heater;
MockTemperatureSensor sensor(22.0f, 22.0f, 8.0f, 0.05f);

Heater* heater = &mock_heater;

unsigned long start_ms = 0;
unsigned long last_log_ms = 0;

void setup() {
    Serial.begin(115200);
    delay(300);

    heater->begin();
    sensor.begin();

    start_ms = millis();
    Serial.println("Start testu symulatorow (MockHeater + MockTemperatureSensor)");
}

void loop() {
    unsigned long now = millis();
    unsigned long elapsed_s = (now - start_ms) / 1000;

    // Prosty harmonogram mocy na potrzeby testu:
    // 0..4 s   -> 0%
    // 5..14 s  -> 60%
    // 15+ s    -> 0%
    float target_power = 0.0f;
    if (elapsed_s >= 5 && elapsed_s < 15) {
        target_power = 60.0f;
    }

    heater->setPower(target_power);
    sensor.setHeaterPower(target_power);

    if (now - last_log_ms >= 1000) {
        last_log_ms = now;
        float temp = sensor.readTemperature();

        Serial.print("Czas: ");
        Serial.print(elapsed_s);
        Serial.print("s | Moc: ");
        Serial.print(target_power, 0);
        Serial.print("% | Temp: ");
        Serial.println(temp, 2);
    }
}