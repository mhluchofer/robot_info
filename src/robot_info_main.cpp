#include "robot_info/robot_info_class.h"
#include <ros/ros.h>

int main(int argc, char **argv) {
  ros::init(argc, argv, "robot_info_node");
  ros::NodeHandle nh;

  // Crear struct RobotConfig con los datos del robot
  RobotConfig cfg;
  cfg.description = "Cooper100";
  cfg.serial = "567A359";
  cfg.ip = "169.254.5.180";
  cfg.firmware = "3.5.8";

  // Crear objeto RobotInfo usando RobotConfig
  RobotInfo robot(&nh, cfg);

  ros::Rate loop_rate(1); // Publicar cada 1 segundo

  while (ros::ok()) {
    robot.publish_data();
    ros::spinOnce();
    loop_rate.sleep();
  }

  return 0;
}
