#pragma once
#include <vector>
#include "Temperature.hpp"

class Hub {
private:

    std::vector<TemperatureSensor*> sensors; 

public:
 
    void addSensor(TemperatureSensor* newSensor);
    void generateReport();
};