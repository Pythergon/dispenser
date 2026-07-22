#include "dispenser.h"
using namespace Dispenser;

// Scale Setup
const int DTPin = 18;
const int SCKPin = 19;
const float scale_offset = 666.06f;
Scale scale0 = Scale(DTPin, SCKPin, scale_offset);

// Master Switch Setup
const int MSPin = 4;
MasterSwitch msSwitch = MasterSwitch(MSPin);

// Main Controller Setup
String Version = "1.0.2";
DispenserController Controller = DispenserController(Version, scale0, msSwitch);

void setup() {
    // Initialize Serial
    Serial.begin(115200);
    while (!Serial) { delay(100); }
    
    // Contoller Initialization
    Controller.initialize();
}

void loop() {
    Controller.update();
}