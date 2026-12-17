#pragma once
#include <Arduino.h>
#include "sensors.h"

void displayBegin();
void displayUpdate(const SensorData& data, const char* statusMessage);
