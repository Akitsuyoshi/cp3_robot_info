#include "agv_robot_info_class.cpp"

int main(int argc, char **argv) {
  ros::init(argc, argv, "agv_robot_info");
  std::string robot_description = "Cooper100";
  std::string serial_number = "567A359";
  std::string ip_address = "169.254.5.180";
  std::string firmware_version = "3.5.8";
  std::string maximum_payload = "100 Kg";
  std::string hydraulic_oil_temperature = "45C";
  std::string hydraulic_oil_tank_fill_level = "100%";
  std::string hydraulic_oil_pressure = "250 bar";
  ros::NodeHandle nh;
  AGVRobotInfo robot_info =
      AGVRobotInfo(&nh, robot_description, serial_number, ip_address,
                   firmware_version, maximum_payload, hydraulic_oil_temperature,
                   hydraulic_oil_tank_fill_level, hydraulic_oil_pressure);
  ros::Rate rate(10);
  while (!ros::isShuttingDown()) {
    robot_info.publish_data();
    rate.sleep();
  }
}