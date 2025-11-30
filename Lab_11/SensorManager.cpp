#include "SensorManager.h"
#include <iostream>

void SensorManager::printTempSensorInfo(const TempSensor& s) {
    std::cout << "[Температура] ID: " << s.id 
              << " | Назва: " << s.name 
              << " | Значення: " << s.temperature << " C" << std::endl;
}

void SensorManager::printLightSensorInfo(const LightSensor& s) {
    std::cout << "[Світло] ID: " << s.id 
              << " | Назва: " << s.name 
              << " | Значення: " << s.lux << " lux" << std::endl;
}

void SensorManager::calculateAverageTemp(const std::vector<TempSensor>& sensors) {
    if (sensors.empty()) {
        std::cout << "Немає даних температурних датчиків для розрахунку." << std::endl;
        return;
    }

    double sum = 0;
    for (const auto& s : sensors) {
        sum += s.temperature;
    }
    
    std::cout << ">>> Середня температура: " 
              << (sum / sensors.size()) << " C" << std::endl;
}

void SensorManager::calculateAverageLux(const std::vector<LightSensor>& sensors) {
    if (sensors.empty()) {
        std::cout << "Немає даних датчиків світла для розрахунку." << std::endl;
        return;
    }

    double sum = 0;
    for (const auto& s : sensors) {
        sum += s.lux; 
    }
    
    std::cout << ">>> Середня освітленість: " 
              << (sum / sensors.size()) << " lux" << std::endl;
}