#include "main_esp_comm.h"
using namespace Dispenser;

EspComm::EspComm(HardwareSerial& comm, int txPin, int rxPin):
    Comm(comm),
    TXPin(txPin),
    RXPin(rxPin) {}

void EspComm::setup() {
    Comm.begin(115200, SERIAL_8N1, TXPin, RXPin);
    if (Serial.availableForWrite()) { Serial.println(" ESP32 RS485 Comm port established"); }
}