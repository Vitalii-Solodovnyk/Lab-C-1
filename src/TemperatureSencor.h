#include "TemperatureSensor.hpp"
#include <iostream>

void TemperatureSensor::setTemperature(float newTemp) {
    if (newTemp >= -273.15f) { 
        temperature = newTemp;
    } else {
        std::cerr << "Error: Low temperature!" << std::endl;
    }
}

void TemperatureSensor::setTemperature(float newTemp, std::string reason) {
    if (newTemp >= -273.15f) { 
        temperature = newTemp;
        std::cout << "[Sensor " << id << "] Change reason: " << reason << std::endl; 
    }
}