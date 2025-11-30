#include "TempSensor.h"

TempSensor::TempSensor(std::string n, int i, double temp) 
    : Sensor(n, i), temperature(temp) {}

TempSensor::~TempSensor() {}