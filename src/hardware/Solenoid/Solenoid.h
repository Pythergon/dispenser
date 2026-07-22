#ifndef SOLENOID_H
#define SOLENOID_H
namespace Dispenser {

class Solenoid {
    public:
        Solenoid(int solenoidPin);
        void actuate();
        void retract();

    private:
        int SolenoidPin;
};

}
#endif