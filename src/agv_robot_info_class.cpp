#include "robot_info/agv_robot_info_class.h"
#include <robotinfo_msgs/RobotInfo10Fields.h>
#include <ros/ros.h>

// Constructor: llama al constructor de la clase base con RobotConfig
AGVRobotInfo::AGVRobotInfo(ros::NodeHandle* nh,
                           const RobotConfig& cfg,
                           const std::string& payload,
                           const HydraulicSystemMonitor& monitor)
    : RobotInfo(nh, cfg),  // Constructor de la base
      maximum_payload(payload),
      hydraulic_monitor(monitor) // Inicializa el monitor
{
    ROS_INFO("AGVRobotInfo node initialized.");
}

// Sobrescribir publish_data()
void AGVRobotInfo::publish_data() {
    robotinfo_msgs::RobotInfo10Fields msg;

    // Campos de la clase base
    msg.data_field_01 = "robot_description: " + robot_description;
    msg.data_field_02 = "serial_number: " + serial_number;
    msg.data_field_03 = "ip_address: " + ip_address;
    msg.data_field_04 = "firmware_version: " + firmware_version;

    // Campo adicional de la clase derivada
    msg.data_field_05 = "maximum_payload: " + maximum_payload;

 // Campos del HydraulicSystemMonitor
    msg.data_field_06 = "hydraulic_oil_temperature: " + hydraulic_monitor.getOilTemperature();
    msg.data_field_07 = "hydraulic_oil_tank_fill_level: " + hydraulic_monitor.getTankFillLevel();
    msg.data_field_08 = "hydraulic_oil_pressure: " + hydraulic_monitor.getPressure();

    // Campos restantes vacíos
    msg.data_field_09 = "";
    msg.data_field_10 = "";

    // Publicar el mensaje usando el publisher de la clase base
    pub.publish(msg);
}
