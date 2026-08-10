#include "Controller.h"
using namespace Dispenser;

Controller::Controller(String version, HardwareSerial& serialcomm):
    _Version(version),
    _SerialComm(serialcomm),
    _MsSwitch(15 /* MsPin is connected to D5 */),
    _Scales({
        Scale(4, 2, 666.06)
    }) {}

void Controller::init() {
    // Initalize and check if Serial Port is working
    _SerialComm.begin(115200);
    for (int i=0; i<10; i++) { if (!_SerialComm) { delay(100); } else { break; } }

    // Setup Scales
    for (Scale& scale : _Scales) { scale.setup(); }

    _MsSwitch.init();
    
    // Finally tell user we're up and running!
    _SerialComm.printf("Running Version: %s\n", _Version);
}

void Controller::update() {
    if (_MsSwitch.state()) {

        // TODO ADD SCALE LOGIC - DO IT TOMORROW!!

        delay(100);
        _SerialComm.println("Switch is on!");
    }
}
