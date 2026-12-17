#pragma once
#include <Arduino.h>
#include "sensors.h"

void networkBegin();
void networkSend(const SensorData& data);
