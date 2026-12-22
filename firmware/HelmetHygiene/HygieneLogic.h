#ifndef HYGIENE_LOGIC_H
#define HYGIENE_LOGIC_H

#include <math.h>

const float TEMP_THRESHOLD = 35.0f;
const float HUMIDITY_THRESHOLD = 70.0f;
const int GAS_THRESHOLD = 400;

enum HygieneState { SENSOR_ERROR, WITHIN_LIMITS, ELEVATED };

inline HygieneState classifyHygiene(float temperature, float humidity,
                                    int gas, bool demoPressed) {
    if (!isfinite(temperature) || !isfinite(humidity) ||
        humidity < 0 || humidity > 100 || gas < 0 || gas > 1023) {
        return SENSOR_ERROR;
    }

    if (demoPressed || temperature > TEMP_THRESHOLD ||
        humidity > HUMIDITY_THRESHOLD || gas > GAS_THRESHOLD) {
        return ELEVATED;
    }

    return WITHIN_LIMITS;
}

#endif
