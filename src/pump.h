#pragma once
#include <Arduino.h>
#include "sensors.h"

void pumpBegin();
void pumpUpdate(const SensorData& data);
