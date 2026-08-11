#ifndef MOSFET_MOTOR_CONTROLLER_H
#define MOSFET_MOTOR_CONTROLLER_H

namespace Dispenser {

class Motor {
    public:
        Motor(int pin);
        void setup();
        void set(float speed);
    private:
        int _PwmPin;
};

}

#endif // MOSFET_MOTOR_CONTROLLER