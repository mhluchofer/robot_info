#ifndef AGV_ROBOT_INFO_CLASS_H
#define AGV_ROBOT_INFO_CLASS_H

#include "robot_info/robot_info_class.h"
#include "robot_info/hydraulic_system_monitor.h"  // Incluir monitor
#include <string>

class AGVRobotInfo : public RobotInfo {
private:
    std::string maximum_payload;  // Nuevo campo para AGV
    HydraulicSystemMonitor hydraulic_monitor; // Objeto del monitor


public:
    // Constructor usando RobotConfig y payload
    AGVRobotInfo(ros::NodeHandle* nh,
                 const RobotConfig& cfg,
                 const std::string& payload,
                 const HydraulicSystemMonitor& monitor);

    // Sobrescribir el método publish_data
    void publish_data() override;
};

#endif
