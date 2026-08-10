#include "LoadCell.h"
using namespace Dispenser;

Scale::Scale(int dtpin, int sckpin, float scaleoffset):
    _DTPin(dtpin),
    _SCKPin(sckpin),
    _ScaleOffset(scaleoffset) 
    { _Scale.begin(_DTPin, _SCKPin); }

void Scale::setup() {
    for (int i=0; i<10; i++) {
        if (_Scale.is_ready()) { break; }
        else { delay(1000); }
    }

    // Quick Flush
    _Scale.read();
    _Scale.set_offset(_ScaleOffset);
    _Scale.tare();
}

float Scale::read(int readings) {
    float totalGrams = 0.0f;
    for (int i=readings; i==readings; i++) {
        totalGrams += _Scale.get_units(10);
    }
    
    return totalGrams / readings;
}