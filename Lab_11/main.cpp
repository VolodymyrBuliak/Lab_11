#include <iostream>
#include <vector>
#include <string>
#include <windows.h>
#include "SensorManager.h"
#include "TempSensor.h"
#include "LightSensor.h"

void addTempSensor(std::vector<TempSensor>& sensors) {
    std::string name;
    int id;
    double temp;

    std::cout << "\n--- Додавання датчика температури ---\n";
    std::cout << "Введіть ID: ";
    std::cin >> id;
    std::cin.ignore(); 

    std::cout << "Введіть назву: ";
    std::getline(std::cin, name);

    std::cout << "Введіть температуру (C): ";
    std::cin >> temp;

    sensors.emplace_back(name, id, temp);
    std::cout << "Датчик успішно додано!\n";
}

void addLightSensor(std::vector<LightSensor>& sensors) {
    std::string name;
    int id;
    double lux;

    std::cout << "\n--- Додавання датчика світла ---\n";
    std::cout << "Введіть ID: ";
    std::cin >> id;
    std::cin.ignore();

    std::cout << "Введіть назву: ";
    std::getline(std::cin, name);

    std::cout << "Введіть освітленість (lux): ";
    std::cin >> lux;

    sensors.emplace_back(name, id, lux);
    std::cout << "Датчик успішно додано!\n";
}

int main() {
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);

    std::vector<TempSensor> tempSensors;
    std::vector<LightSensor> lightSensors;
    SensorManager manager;
    
    int choice;

    do {
        std::cout << "\n================ МЕНЮ ================\n";
        std::cout << "1. Додати датчик температури\n";
        std::cout << "2. Додати датчик світла\n";
        std::cout << "3. Показати список всіх датчиків\n";
        std::cout << "4. Розрахувати середні значення\n";
        std::cout << "0. Вихід\n";
        std::cout << "======================================\n";
        std::cout << "Ваш вибір: ";
        std::cin >> choice;

        switch (choice) {
        case 1:
            addTempSensor(tempSensors);
            break;
        case 2:
            addLightSensor(lightSensors);
            break;
        case 3:
            std::cout << "\n--- СПИСОК ДАТЧИКІВ ---\n";
            if (tempSensors.empty() && lightSensors.empty()) {
                std::cout << "Список порожній.\n";
            } else {
                for (const auto& s : tempSensors) manager.printTempSensorInfo(s);
                for (const auto& s : lightSensors) manager.printLightSensorInfo(s);
            }
            break;
        case 4:
            std::cout << "\n--- СТАТИСТИКА ---\n";
            manager.calculateAverageTemp(tempSensors);
            manager.calculateAverageLux(lightSensors);
            break;
        case 0:
            std::cout << "Завершення роботи...\n";
            break;
        default:
            std::cout << "Невірний вибір. Спробуйте ще раз.\n";
        }

    } while (choice != 0);

    return 0;
}