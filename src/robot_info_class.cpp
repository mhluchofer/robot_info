#include "robot_info/robot_info_class.h"
#include <robotinfo_msgs/RobotInfo10Fields.h>

// Constructor
RobotInfo::RobotInfo(ros::NodeHandle* node_handle,
                     const std::string& description,
                     const std::string& serial,
                     const std::string& ip,
                     const std::string& firmware)
{
    nh = node_handle;                  // Inicializa el NodeHandle de la clase
    robot_description = description;
    serial_number = serial;
    ip_address = ip;
    firmware_version = firmware;

    // Inicializar el publicador en el topic /robot_info
    pub = nh->advertise<robotinfo_msgs::RobotInfo10Fields>("robot_info", 10);
}

// Método para publicar los datos
void RobotInfo::publish_data()
{
    robotinfo_msgs::RobotInfo10Fields msg;

    msg.data_field_01 = "robot_description: " + robot_description;
    msg.data_field_02 = "serial_number: " + serial_number;
    msg.data_field_03 = "ip_address: " + ip_address;
    msg.data_field_04 = "firmware_version: " + firmware_version;

    pub.publish(msg);
}
