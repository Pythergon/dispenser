#include "Motor.h"
#include <Arduino.h>
using namespace Dispenser;

Motor::Motor(int pin):
    _PwmPin(pin) {}

void Motor::setup() {
    pinMode(_PwmPin, OUTPUT);
}

void Motor::set(float speed) {
    // Check if speed is within {0, 2^8}
    if (speed < 0 || speed > 255) { return; }
    analogWrite(_PwmPin, speed);
}