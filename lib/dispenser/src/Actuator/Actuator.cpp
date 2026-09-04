#include <Arduino.h>
#include "Actuator.h"
using namespace Dispenser;

Actuator::Actuator(int pin):
    _APin(pin) {}

void Actuator::setup() {
    pinMode(_APin, OUTPUT);
    return;
}

void Actuator::actuate() {
    digitalWrite(_APin, HIGH);
    delay(500);
    digitalWrite(_APin, LOW);
    return;
}
