#ifndef LOAD_CELL_H
#define LOAD_CELL_H

#include <HX711.h>

namespace Dispenser {

class Scale {
    public:
        Scale(int dtpin, int sckpin, float scaleoffset);
        void setup();
        float read(int readings=1);
    private:
        HX711 _Scale;

        int _DTPin;
        int _SCKPin;
        float _ScaleOffset;
};

}

#endif // LOAD_CELL_H