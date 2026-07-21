/*
*   Class Responsibilty   
*   Initialize and Read Sensor Data
*/

#ifndef SCALE_H
#define SCALE_H

#include <Arduino.h>
#include <HX711.h>

namespace Dispenser { 

class Scale {
    public:
        Scale(int DTPin, int SCKPin, float scale_offset);
        void initialize();
        float read_grams(int readings=1);
    
    private:
        HX711 scale;
        int DTPin;
        int SCKPin;
        float scale_offset;
};

}
#endif