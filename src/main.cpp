#include <Dispenser.h>

// Dispenser Controller Setup
String Version = "1.0.0";
Dispenser::Controller DController = Dispenser::Controller(Version, Serial);

void setup() {
	DController.init();
}

void loop() {
	DController.update();
}