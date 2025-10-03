#include "robot_info/hydraulic_system_monitor.h"

// Constructor con valores por defecto
HydraulicSystemMonitor::HydraulicSystemMonitor(const std::string& temp,
                                               const std::string& fill,
                                               const std::string& pressure)
    : hydraulic_oil_temperature(temp),
      hydraulic_oil_tank_fill_level(fill),
      hydraulic_oil_pressure(pressure)
{}

// Getters
std::string HydraulicSystemMonitor::getOilTemperature() const {
    return hydraulic_oil_temperature;
}

std::string HydraulicSystemMonitor::getTankFillLevel() const {
    return hydraulic_oil_tank_fill_level;
}

std::string HydraulicSystemMonitor::getPressure() const {
    return hydraulic_oil_pressure;
}
