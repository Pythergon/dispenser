#ifndef MAIN_ESP_COMM_H
#define MAIN_ESP_COMM_H

#include "Arduino.h"

namespace Dispenser {

class EspComm {
    public:
        HardwareSerial& Comm;
        EspComm(HardwareSerial& comm, int txPin, int rxPin);
        void setup();
    private:
        int TXPin;
        int RXPin;
};

}
#endif