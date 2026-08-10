#ifndef DISPENSER_CONTROLLER_H
#define DISPENSER_CONTROLLER_H

#include <Arduino.h>
#include <vector>
#include "MasterSwitch/MsSwitch.h"
#include "LoadCell/LoadCell.h"


namespace Dispenser {

class Controller {
    public:
        Controller(String version, HardwareSerial& serialcomm);
        void init();
        void update();
    private:
        String _Version;
        HardwareSerial& _SerialComm;
        MasterSwitch _MsSwitch;
        std::vector<Scale> _Scales;
}; 

} // Namespace - Dispenser

#endif // DISPENSER_CONTROLLER_H