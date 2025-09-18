#include "robot_info_class.cpp"
#include "ros/init.h"

// Reference:
// https://wiki.ros.org/ROS/Tutorials/WritingPublisherSubscriber%28c%2B%2B%29
int main(int argc, char **argv) {
  ros::init(argc, argv, "robot_info");
  std::string robot_description = "Cooper100";
  std::string serial_number = "567A359";
  std::string ip_address = "169.254.5.180";
  std::string firmware_version = "3.5.8";
  ros::NodeHandle nh;
  RobotInfo robot_info = RobotInfo(&nh, robot_description, serial_number,
                                   ip_address, firmware_version);
  ros::Rate rate(10);
  while (!ros::isShuttingDown()) {
    robot_info.publish_data();
    rate.sleep();
  }
}