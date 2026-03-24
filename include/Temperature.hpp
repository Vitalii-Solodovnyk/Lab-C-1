#pragma once
#include <string>
#include <iostream>


class TemperatureSensor {
    public:
    double temperature;
    std::string id;

    public:
    explicit TemperatureSensor (std::string sensorID = "Default", float initialTemp = 20.0f);

    float getTemperature();
    std::string getID();

    void setTemperature(float newTemp);
    void setTemperature(float newTemp, std::string weather); 
};