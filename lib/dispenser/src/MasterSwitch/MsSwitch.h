#ifndef MASTER_SWITCH_H
#define MASTER_SWITCH_H

namespace Dispenser {

class MasterSwitch {
    public:
        MasterSwitch(int pin);
        void init();
        bool state();
    private:
        int _MSPin;
};

}

#endif // MASTER_SWITCH_H