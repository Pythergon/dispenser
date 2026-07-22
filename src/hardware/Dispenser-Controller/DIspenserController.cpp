#include "DispenserController.h"
#include "../Scale/Scale.h"
#include "../Master-Switch/MasterSwitch.h"
using namespace Dispenser;

DispenserController::DispenserController(String VERSION, Scale SCALE, MasterSwitch MASTERSWITCH):
    version(VERSION),
    scale(SCALE),
    master_switch(MASTERSWITCH) {}

void DispenserController::initialize() {
    scale.initialize();
    master_switch.setup();
    Serial.print("Running Version: ");
    Serial.println(version);
}

void DispenserController::update() {
    while (master_switch.status()) {
        delay(100);
        Serial.println(scale.read_grams(2));
    }
}

