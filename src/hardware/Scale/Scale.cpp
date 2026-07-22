#include "Scale.h"
using namespace Dispenser;

Scale::Scale(int dtPin, int sckPin, float scaleOffset):
    DTPin(dtPin),
    SCKPin(sckPin),
    scale_offset(scaleOffset) {}

void Scale::initialize() {
    scale.begin(DTPin, SCKPin);

    int loop_inter = 1;
    while (!scale.is_ready()) {
        if (loop_inter < 10) {delay(1000);}
        else {break;}

        loop_inter++;
    }

    // Flush Scale | error thrown
    scale.read();
    scale.set_scale(scale_offset);
    scale.tare();

}

float Scale::read_grams(int readings) {
    float total_grams = 0.0f;
    for (int i=0; i<readings; i++) {
        total_grams+= scale.get_units(10);
    }

    return total_grams / readings;
}
