#include "hydraulic_system_monitor.cpp"
#include "robot_info_class.cpp"

class AGVRobotInfo : public RobotInfo {
public:
  AGVRobotInfo(ros::NodeHandle *nh, std::string robot_description,
               std::string serial_number, std::string ip_address,
               std::string firmware_version, std::string maximum_payload,
               std::string hydraulic_oil_temperature,
               std::string hydraulic_oil_tank_fill_level,
               std::string hydraulic_oil_pressure);
  void publish_data() override;

protected:
  std::string maximum_payload;
  HydraulicSystemMonitor hydraulic_system_monitor;
};

AGVRobotInfo::AGVRobotInfo(ros::NodeHandle *nh, std::string robot_description,
                           std::string serial_number, std::string ip_address,
                           std::string firmware_version,
                           std::string maximum_payload,
                           std::string hydraulic_oil_temperature,
                           std::string hydraulic_oil_tank_fill_level,
                           std::string hydraulic_oil_pressure)
    : RobotInfo(nh, robot_description, serial_number, ip_address,
                firmware_version),
      maximum_payload(maximum_payload),
      hydraulic_system_monitor(hydraulic_oil_temperature,
                               hydraulic_oil_tank_fill_level,
                               hydraulic_oil_pressure) {}

void AGVRobotInfo::publish_data() {
  msg.data_field_01 = "robot_description: " + robot_description;
  msg.data_field_02 = "serial_number: " + serial_number;
  msg.data_field_03 = "ip_address: " + ip_address;
  msg.data_field_04 = "firmware_version: " + firmware_version;
  msg.data_field_05 = "maximum_payload: " + maximum_payload;

  std::vector<std::string> vec = hydraulic_system_monitor.get_all_members();
  msg.data_field_06 = "hydraulic_oil_temperature: " + vec[0];
  msg.data_field_07 = "hydraulic_oil_tank_fill_level: " + vec[1];
  msg.data_field_08 = "hydraulic_oil_pressure: " + vec[2];

  publisher.publish(msg);
}