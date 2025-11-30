#include "LightSensor.h"

LightSensor::LightSensor(std::string n, int i, double l) 
    : Sensor(n, i), lux(l) {}

LightSensor::~LightSensor() {}