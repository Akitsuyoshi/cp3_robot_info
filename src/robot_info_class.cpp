#include <robotinfo_msgs/RobotInfo10Fields.h>
#include <ros/ros.h>
#include <string>

class RobotInfo {
public:
  RobotInfo(ros::NodeHandle *nh, std::string robot_description,
            std::string serial_number, std::string ip_address,
            std::string firmware_version);
  virtual void publish_data();

protected:
  std::string robot_description;
  std::string serial_number;
  std::string ip_address;
  std::string firmware_version;

  ros::Publisher publisher;
  robotinfo_msgs::RobotInfo10Fields msg;

private:
  ros::NodeHandle *nh;
};

RobotInfo::RobotInfo(ros::NodeHandle *nh, std::string robot_description,
                     std::string serial_number, std::string ip_address,
                     std::string firmware_version)
    : nh(nh), robot_description(robot_description),
      serial_number(serial_number), ip_address(ip_address),
      firmware_version(firmware_version) {
  publisher =
      nh->advertise<robotinfo_msgs::RobotInfo10Fields>("robot_info", 10);
}

void RobotInfo::publish_data() {
  msg.data_field_01 = "robot_description: " + robot_description;
  msg.data_field_02 = "serial_number: " + serial_number;
  msg.data_field_03 = "ip_address: " + ip_address;
  msg.data_field_04 = "firmware_version: " + firmware_version;
  publisher.publish(msg);
}