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

// MOSFET - Vibration Motor
const int MOSFETPin = 22;
const int Res = 0;
const int Freq = 0;
VibrationMotor motor0 = VibrationMotor(MOSFETPin, Freq, Res);

// RS485 - LCD Screen
const int DisplayRXPin = 3;
const int DisplayTXPin = 1;
EspComm EspRS485 = EspComm(Serial2, DisplayTXPin, DisplayRXPin);

// Main Controller Setup
String Version = "1.0.4";
DispenserController Controller = DispenserController(Version, scale0, msSwitch);

void setup() {
    // Initialize Serial
    Serial.begin(115200);
    while (!Serial) { delay(100); }
    
    // Contoller Initialization
    Controller.initialize();

    // Debug Motor
    motor0.setup();

    EspRS485.setup();
    EspRS485.Comm.println("Hello from Main ESP");
}

void loop() {
    Controller.update();
    EspRS485.Comm.println(scale0.read_grams(2));
}