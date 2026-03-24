#include <iostream>
#include "Temperature.hpp"

int main() {
    TemperatureSensor sensor;
    sensor.id = 42; 

    std::cout << "--- Test 1: Normal metod ---" << std::endl;
    sensor.setTemperature(25.5);
    std::cout << "Temperature now: " << sensor.getTemperature() << std::endl;

    std::cout << "\n--- Test 2: Cause Method ---" << std::endl;
    sensor.setTemperature(30.0, "Heating turned on");
    std::cout << "Current temperature: " << sensor.getTemperature() << std::endl;

    std::cout << "\n--- Test 3: Security Check (less than absolute zero) ---" << std::endl;
    sensor.setTemperature(-300.0, "The sensor went crazy");

    std::cout << "Current temperature: " << sensor.getTemperature() << std::endl;

    return 0;
}