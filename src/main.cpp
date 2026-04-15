#include "Hub.hpp"
#include "TemperatureSensor.hpp"
#include "HumiditySensor.hpp"

int main() {
    Hub cityHub;


    cityHub.addSensor(new TemperatureSensor("TEMP-01", "Central Park", 22.5f));
    cityHub.addSensor(new TemperatureSensor("TEMP-02", "Main Street", 18.0f));
    

    cityHub.addSensor(new HumiditySensor("HUM-01", "Riverside", 60.5f));

    cityHub.generateReport();

    return 0;
}