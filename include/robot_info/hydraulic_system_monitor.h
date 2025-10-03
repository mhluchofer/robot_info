#ifndef HYDRAULIC_SYSTEM_MONITOR_H
#define HYDRAULIC_SYSTEM_MONITOR_H

#include <string>

class HydraulicSystemMonitor {
private:
    std::string hydraulic_oil_temperature;
    std::string hydraulic_oil_tank_fill_level;
    std::string hydraulic_oil_pressure;

public:
    // Constructor
    HydraulicSystemMonitor(const std::string& temp,
                           const std::string& fill,
                           const std::string& pressure);

    // Getters
    std::string getOilTemperature() const;
    std::string getTankFillLevel() const;
    std::string getPressure() const;
};

#endif // HYDRAULIC_SYSTEM_MONITOR_H
