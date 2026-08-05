#include "Arduino.h"
#include "VibrationMotor.h"
using namespace Dispenser;

VibrationMotor::VibrationMotor(int PWMPin, int PWMFreq, int PWMRes):
    MotorPin(PWMPin),
    PinFreq(PWMFreq),
    PinRes(PWMRes) 
    {}

void VibrationMotor::setup() {
    ledcSetup(0, PinFreq, PinRes);
    ledcAttachPin(MotorPin, 0);
}

void VibrationMotor::setSpeed(float speedo) {
    ledcWrite(MotorPin, speedo);
}