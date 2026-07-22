#ifndef DISPENSER_CONTROLLER_H
#define DISPENSER_CONTROLLER_H

#include "../Scale/Scale.h"
#include "../Master-Switch/MasterSwitch.h"

namespace Dispenser {

class DispenserController {
    public:
        DispenserController(String VERSION, Dispenser::Scale SCALE, Dispenser::MasterSwitch MASTER_SWITCH);
        void initialize();
        void update();
    private:
        String version;
        Dispenser::Scale scale;
        Dispenser::MasterSwitch master_switch;
};

}
#endif