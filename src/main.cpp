#include "dispenser.h"
using namespace Dispenser;

// Scale Setup
const int DTPin = 18;
const int SCKPin = 19;
const float scale_offset = 666.06f;
Scale scale0 = Scale(DTPin, SCKPin, scale_offset);

void setup() {
    // Initialize Serial
    Serial.begin(115200);
    while (!Serial) { delay(100); }
    
    // Initialize Scale
    scale0.initialize();
}

void loop() {
    delay(100);
    Serial.println(scale0.read_grams(2));
}