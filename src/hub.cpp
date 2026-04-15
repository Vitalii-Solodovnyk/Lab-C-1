#include "Hub.hpp"
#include <iostream>

void Hub::addSensor(Sensor* s) {
    if (s != nullptr) {
        sensors.push_back(s);
    }
}

void Hub::generateReport() {
    std::cout << "\n--- SMART CITY REPORT v0.6 ---" << std::endl;
    for (Sensor* s : sensors) {
        if (s != nullptr) {
            s->printData(); 
        }
    }
}

Hub::~Hub() {
    for (Sensor* s : sensors) {
        delete s; 
    }
    sensors.clear();
    std::cout << "Hub: Память очищена." << std::endl;
}