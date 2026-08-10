#include "Controller.h"
using namespace Dispenser;

Controller::Controller(String version, HardwareSerial& serialcomm):
    _Version(version),
    _SerialComm(serialcomm),
    _MsSwitch(15 /* MsPin is connected to D5 */) {}

void Controller::init() {
    _SerialComm.begin(115200);
    _SerialComm.printf("Running Version: %s\n", _Version);

    _MsSwitch.init();
}

void Controller::update() {
    if (_MsSwitch.state()) {
        delay(100);
        _SerialComm.println("Switch is on!");
    }
}
