#ifndef LIGHTSENSOR_H
#define LIGHTSENSOR_H

#include "Sensor.h"

class LightSensor : public Sensor {
private:
    double lux; 

public:
    LightSensor(std::string n, int i, double l);
    ~LightSensor();

    friend class SensorManager; 
};

#endif