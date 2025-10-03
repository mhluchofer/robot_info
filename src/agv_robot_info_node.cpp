#include "robot_info/agv_robot_info_class.h"
#include "robot_info/hydraulic_system_monitor.h"
#include <ros/ros.h>

int main(int argc, char** argv)
{
    ros::init(argc, argv, "agv_robot_info_node");
    ros::NodeHandle nh;

    // Crear struct RobotConfig con los datos del robot
    RobotConfig cfg;
    cfg.description = "Cooper100";
    cfg.serial = "567A359";
    cfg.ip = "169.254.5.180";
    cfg.firmware = "3.5.8";

    // Configuración del monitor hidráulico (puede usarse valores por defecto o personalizados)
    HydraulicSystemMonitor monitor("45C", "100%", "250 bar");

    // Crear objeto AGVRobotInfo
    AGVRobotInfo agvRobot(&nh, cfg, "100 Kg", monitor);

    ros::Rate loop_rate(1); // Publicar cada 1 segundo

    ROS_INFO("AGVRobotInfo node started.");

    while (ros::ok())
    {
        agvRobot.publish_data();
        ros::spinOnce();
        loop_rate.sleep();
    }

    return 0;
}
