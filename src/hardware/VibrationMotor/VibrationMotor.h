#ifndef VIBRATION_MOTOR_H
#define VIBRATION_MOTOR_H

namespace Dispenser {

class VibrationMotor {
    public:
        VibrationMotor(int PWMPin, int PWNFreq, int PWNRes);
        void setup();
        void setSpeed(float speed);
        float speed;
    private:
        int MotorPin;
        int PinFreq;
        int PinRes;
};

}

#endif