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
    }),
    _Actuators({
        // Actuator(pin)
        Actuator(22)
    }) {}

void Controller::init() {
    // Initalize and check if Serial Port is working
    _SerialComm.begin(115200);
    for (int i=0; i<10; i++) { if (!_SerialComm) { delay(100); } else { break; } }

    // Check len of scales and motors
    // if (_Scales.size() != _Motors.size()) { _SerialComm.println("Invalid Initiation, each scale must have it's own motor"); return; }

    // Setup Scales, Motors, and Actuators
    for (Scale& scale : _Scales) { scale.setup(); }
    for (Motor& motor : _Motors) { motor.setup(); }
    for (Actuator& actuator: _Actuators) { actuator.setup(); }

    // Initiate Master Switch
    _MsSwitch.init();
    
    // Finally tell user we're up and running!
    _SerialComm.printf("Running Version: %s\n", _Version);
}

void Controller::update() {
    // Stop iteration if Switch is off
    _SerialComm.println(_MsSwitch.state());
    if (!(_MsSwitch.state())) { return; }
    // Main Logic goes here
    delay(3000);
    _Actuators[0].actuate();
}
