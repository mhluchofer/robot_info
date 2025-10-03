#include "robot_info/robot_info_class.h"
#include <robotinfo_msgs/RobotInfo10Fields.h>
#include <ros/ros.h>

// Constructor usando el struct RobotConfig
RobotInfo::RobotInfo(ros::NodeHandle* node_handle, const RobotConfig& cfg) {
    nh = node_handle;                // Inicializa el NodeHandle
    robot_description = cfg.description;
    serial_number = cfg.serial;
    ip_address = cfg.ip;
    firmware_version = cfg.firmware;

    // Inicializar el publicador en el topic /robot_info
    pub = nh->advertise<robotinfo_msgs::RobotInfo10Fields>("robot_info", 10);

    ROS_INFO("RobotInfo node initialized.");
}

// Método para publicar los datos
void RobotInfo::publish_data() {
    robotinfo_msgs::RobotInfo10Fields msg;

    msg.data_field_01 = "robot_description: " + robot_description;
    msg.data_field_02 = "serial_number: " + serial_number;
    msg.data_field_03 = "ip_address: " + ip_address;
    msg.data_field_04 = "firmware_version: " + firmware_version;

    pub.publish(msg);
}
