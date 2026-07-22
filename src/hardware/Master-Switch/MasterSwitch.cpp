#include "MasterSwitch.h"
#include "Arduino.h"
using namespace Dispenser;

MasterSwitch::MasterSwitch(int masterSwitchPin):
    MasterSwitchPin(masterSwitchPin) {}

void MasterSwitch::setup() {
    pinMode(MasterSwitchPin, INPUT_PULLUP);
}

bool MasterSwitch::status() {
    return !digitalRead(MasterSwitchPin);
}