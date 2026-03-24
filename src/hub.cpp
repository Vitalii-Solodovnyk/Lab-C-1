#include "../include/Hub.hpp"
#include <iostream>

void Hub::addSensor(TemperatureSensor* newSensor) {
    if (newSensor != nullptr) { 
        sensors.push_back(newSensor); 
    }
}

void Hub::generateReport() {
    std::cout << "\n--- SMART CITY REPORT v0.4 ---" << std::endl;

    for (TemperatureSensor* s : sensors) {
        if (s != nullptr) {
            std::cout << "ID: " << s->getID() 
                      << " | Temp: " << s->getTemperature() << " C" << std::endl;
        }
    }
}