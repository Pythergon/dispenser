#ifndef PNUEMATIC_ACTUATOR_H
#define PNUEMATIC_ACTUATOR_H
namespace Dispenser {

class Actuator {
    public:
        Actuator(int pin);
        void setup();
        void actuate();
    private:
        int _APin;
};

}
#endif