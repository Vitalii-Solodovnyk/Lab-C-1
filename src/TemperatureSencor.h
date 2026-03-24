#pragma once 
#include <string>

class TemperatureSensor {
private:
    float temperature = 0.0; 

public:
    int id; 

    void setTemperature(float newTemp);
    void setTemperature(float newTemp, std::string reason);
    

    float getTemperature(); 
};