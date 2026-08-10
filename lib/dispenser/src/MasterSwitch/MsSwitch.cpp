#include "MsSwitch.h"
#include <Arduino.h>
using namespace Dispenser;

MasterSwitch::MasterSwitch(int pin):
    _MSPin(pin) {}

void MasterSwitch::init() {
    pinMode(_MSPin, INPUT_PULLUP);
}

bool MasterSwitch::state() {
    return !digitalRead(_MSPin);
}