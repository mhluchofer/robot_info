#include "robot_info_class.h"
#include <robotinfo_msgs/RobotInfo10Fields.h>

// Constructor con lista de inicialización
RobotInfo::RobotInfo(ros::NodeHandle& node_handle,
                     const std::string& description,
                     const std::string& serial,
                     const std::string& ip,
                     const std::string& firmware)
    : nh(node_handle),               // Inicializa el NodeHandle de la clase
      robot_description(description),
      serial_number(serial),
      ip_address(ip),
      firmware_version(firmware)
{
    // Inicializar el publicador en el topic /robot_info
    pub_ = nh.advertise<robotinfo_msgs::RobotInfo10Fields>("robot_info", 10);
}

// Método virtual para publicar los datos
void RobotInfo::publish_data() {
    robotinfo_msgs::RobotInfo10Fields msg;

    // Asignar los campos del mensaje
    msg.data_field_01 = "robot_description: " + robot_description;
    msg.data_field_02 = "serial_number: " + serial_number;
    msg.data_field_03 = "ip_address: " + ip_address;
    msg.data_field_04 = "firmware_version: " + firmware_version;

    // Los demás campos los dejamos vacíos
    msg.data_field_05 = "";
    msg.data_field_06 = "";
    msg.data_field_07 = "";
    msg.data_field_08 = "";
    msg.data_field_09 = "";
    msg.data_field_10 = "";

    // Publicar el mensaje
    pub_.publish(msg);

    ROS_INFO("RobotInfo published: %s", msg.data_field_01.c_str());
}
