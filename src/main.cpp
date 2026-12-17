#include <Arduino.h>
#include "sensors.h"
#include "pump.h"
#include "display.h"
#include "network.h"

void setup() {
  Serial.begin(115200);
  sensorsBegin();
  pumpBegin();
  displayBegin();
  networkBegin();
}

void loop() {
  SensorData data = readSensors();

  // TODO: Statusmeldung aus Werten ableiten (z.B. "zu dunkel -> umstellen")
  const char* statusMessage = "OK";

  pumpUpdate(data);
  displayUpdate(data, statusMessage);
  networkSend(data);

  delay(5000); // TODO: Intervall anpassen
}
