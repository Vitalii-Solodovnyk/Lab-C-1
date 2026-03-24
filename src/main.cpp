#include <iostream>
#include "../include/Temperature.hpp"
#include "../include/Hub.hpp"

int main_old() {
    Hub cityHub;

    TemperatureSensor s1("Park-01", 22.0);
    TemperatureSensor s2("Street-05", 15.5);


    s1.setTemperature(25.0, "Manual Calibration");

 
    cityHub.addSensor(&s1);
    cityHub.addSensor(&s2);

    cityHub.generateReport();

    return 0;
}