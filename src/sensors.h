#pragma once
#include <Arduino.h>

struct SensorData {
  float temperatureC;
  float humidityPercent;
  int soilMoisture;   // Rohwert oder %
  float lux;
};

void sensorsBegin();
SensorData readSensors();
