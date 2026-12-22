#include <cassert>
#include <cmath>
#include <iostream>
#include "../firmware/HelmetHygiene/HygieneLogic.h"

int main() {
    assert(classifyHygiene(31.0, 67.4, 63, false) == WITHIN_LIMITS);
    assert(classifyHygiene(26.6, 74.6, 266, false) == ELEVATED);
    assert(classifyHygiene(36.0, 60.0, 200, false) == ELEVATED);
    assert(classifyHygiene(30.0, 65.0, 401, false) == ELEVATED);
    assert(classifyHygiene(35.0, 70.0, 400, false) == WITHIN_LIMITS);
    assert(classifyHygiene(30.0, 60.0, 200, true) == ELEVATED);
    assert(classifyHygiene(NAN, 60.0, 200, false) == SENSOR_ERROR);
    assert(classifyHygiene(30.0, NAN, 200, true) == SENSOR_ERROR);
    assert(classifyHygiene(30.0, 101.0, 200, false) == SENSOR_ERROR);
    assert(classifyHygiene(30.0, 60.0, 1024, false) == SENSOR_ERROR);
    std::cout << "10 threshold logic checks passed.\n";
}
