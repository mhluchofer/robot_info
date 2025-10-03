#ifndef ROBOT_INFO_CLASS_H
#define ROBOT_INFO_CLASS_H

#pragma once
#include <ros/ros.h>
#include <robotinfo_msgs/RobotInfo10Fields.h>
#include <string>

class RobotInfo {
protected:
    ros::NodeHandle* nh;       // Puntero al NodeHandle
    ros::Publisher pub;        // Publicador ROS

    std::string robot_description;
    std::string serial_number;
    std::string ip_address;
    std::string firmware_version;

public:
    // Constructor
    RobotInfo(ros::NodeHandle* node_handle,
              const std::string& description,
              const std::string& serial,
              const std::string& ip,
              const std::string& firmware);

    virtual ~RobotInfo() {}

    // Método virtual para publicar 
    virtual void publish_data();
};

#endif 