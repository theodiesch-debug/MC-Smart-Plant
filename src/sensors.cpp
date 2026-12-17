#include "sensors.h"

void sensorsBegin() {
  // TODO: Sensoren initialisieren (Pins, DHT/BH1750/Bodenfeuchte etc.)
}

SensorData readSensors() {
  SensorData data = {};
  // TODO: echte Messwerte lesen
  // data.temperatureC = ...
  // data.humidityPercent = ...
  // data.soilMoisture = analogRead(A0);
  // data.lux = ...
  return data;
}
