#ifndef SENSOR_H
#define SENSOR_H

#include <string>
#include <iostream>

class SensorManager; 

class Sensor {
protected:
    std::string name;
    int id;

public:
    Sensor(std::string n, int i);
    virtual ~Sensor();

    friend class SensorManager; 
};

#endif