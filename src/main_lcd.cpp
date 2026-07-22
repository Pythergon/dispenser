#include "dispenser.h"

void setup() {
    Serial.begin(115200);

    const int APin = 15;
    const int BPin = 16;

    Serial2.begin(115200, SERIAL_8N1, APin, BPin);
}

void loop() {
    if (Serial2.available()) {
        String message = Serial2.readStringUntil('\n');
        message.trim();

        Serial.println(message);
    }
}