#include "Controller.h"
using namespace Dispenser;

Controller::Controller(String version, HardwareSerial& serialcomm):
    _Version(version),
    _SerialComm(serialcomm),
    _MsSwitch(15 /* MsPin is connected to D5 */),
    _Scales({
        // DT, SCK, Scale Offset
        Scale(4, 2, 668.08)
    }),
    _Motors({
        // Motor(pin)
        Motor(5)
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
        for (Scale& scale : _Scales) { _SerialComm.printf("%f | %d\n", scale.read(2), millis()); }
        for (Motor& motor: _Motors) { 
            for (int i=0; i<255; i++) { motor.set(i); delay(10); }
            for (int i=255; i>0; i--) { motor.set(i); delay(10); }
        }
    }
}
