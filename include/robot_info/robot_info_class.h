#ifndef ROBOT_INFO_CLASS_H
#define ROBOT_INFO_CLASS_H

#include <ros/ros.h>
#include <robotinfo_msgs/RobotInfo10Fields.h>
#include <string>

// Struct para pasar la configuración del robot
struct RobotConfig {
    std::string description;
    std::string serial;
    std::string ip;
    std::string firmware;
};

class RobotInfo {
protected:
    ros::Publisher pub;
    ros::NodeHandle* nh;

    std::string robot_description;
    std::string serial_number;
    std::string ip_address;
    std::string firmware_version;

public:
    // Constructor usando el struct RobotConfig
    RobotInfo(ros::NodeHandle* node_handle, const RobotConfig& cfg);

    virtual ~RobotInfo() {}

    // Método virtual para publicar
    virtual void publish_data();
};

#endif
