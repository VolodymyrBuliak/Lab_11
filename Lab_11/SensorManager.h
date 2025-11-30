#ifndef SENSORMANAGER_H
#define SENSORMANAGER_H

#include <vector>
#include "TempSensor.h"
#include "LightSensor.h"

class SensorManager {
public:

    void printTempSensorInfo(const TempSensor& s);
    void printLightSensorInfo(const LightSensor& s);


    void calculateAverageTemp(const std::vector<TempSensor>& sensors);
    void calculateAverageLux(const std::vector<LightSensor>& sensors); // <-- Новий метод
};

#endif