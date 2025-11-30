#ifndef TEMPSENSOR_H
#define TEMPSENSOR_H

#include "Sensor.h"

class TempSensor : public Sensor {
private:
    double temperature; 

public:
    TempSensor(std::string n, int i, double temp);
    ~TempSensor();

    friend class SensorManager; 
};

#endif