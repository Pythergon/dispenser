#ifndef MASTER_SWITCH_H
#define MASTER_SWITCH_H
namespace Dispenser {

class MasterSwitch {
    public:
        MasterSwitch(int masterSwitchPin);
        void setup();
        bool status();
    private:
        int MasterSwitchPin;

};

}
#endif