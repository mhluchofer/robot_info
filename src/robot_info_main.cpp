#include "robot_info/robot_info_class.h"
#include <ros/ros.h>

int main(int argc, char** argv)
{
    // Inicializar ROS
    ros::init(argc, argv, "robot_info_node");
    ros::NodeHandle nh;

    // Crear el objeto RobotInfo con los datos del robot
    RobotInfo robot(&nh,
                    "Cooper100",     // robot_description
                    "567A359",       // serial_number
                    "169.254.5.180", // ip_address
                    "3.5.8");        // firmware_version

    ros::Rate loop_rate(1); // Publicar cada 1 segundo

    while (ros::ok())
    {
        // Publicar la información del robot
        robot.publish_data();

        //ros::spinOnce();
        //loop_rate.sleep();
    }

    return 0;
}
