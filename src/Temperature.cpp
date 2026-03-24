#include "../include/Temperature.hpp"
#include <iostream>
#include "Temperature.hpp"

TemperatureSensor::TemperatureSensor(std::string sensorID, float initialTemp) :
    id (sensorID),
    temperature(initialTemp) {
    
    if (initialTemp < -273.15) {
        std::cerr << "Error: Temperature can't be lower -273.15!" << std::endl;
        temperature = -273.15; 
    }
    if (id == ""){
        std::cerr << "Brak ID" <<std::endl;
        id = "Default";
    }}

float TemperatureSensor::getTemperature() {
    return (float)temperature;
}

std::string TemperatureSensor::getID() {
    return id;
}


void TemperatureSensor::setTemperature(float newTemp) {
    if (newTemp >= -273.15) { 
        temperature = newTemp;
    } else {
        std::cerr << "Error: Low temperature!" << std::endl;
    }
}

void TemperatureSensor::setTemperature(float newTemp, std::string reason) {
    if (newTemp >= -273.15) { 
        temperature = newTemp;

        std::cout << "[Sensor " << id << "] Change reason: " << reason << std::endl; 
    } else {
        std::cerr << "Error: Low temperature!" << std::endl;
    }
}