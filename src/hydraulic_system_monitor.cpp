#include <string>
#include <vector>
class HydraulicSystemMonitor {
public:
  HydraulicSystemMonitor(std::string hydraulic_oil_temperature,
                         std::string hydraulic_oil_tank_fill_level,
                         std::string hydraulic_oil_pressure);

  std::vector<std::string> get_all_members() const;

protected:
  std::string hydraulic_oil_temperature;
  std::string hydraulic_oil_tank_fill_level;
  std::string hydraulic_oil_pressure;
};

HydraulicSystemMonitor::HydraulicSystemMonitor(
    std::string hydraulic_oil_temperature,
    std::string hydraulic_oil_tank_fill_level,
    std::string hydraulic_oil_pressure)
    : hydraulic_oil_temperature(hydraulic_oil_temperature),
      hydraulic_oil_tank_fill_level(hydraulic_oil_tank_fill_level),
      hydraulic_oil_pressure(hydraulic_oil_pressure) {}

std::vector<std::string> HydraulicSystemMonitor::get_all_members() const {
  std::vector<std::string> vec{hydraulic_oil_temperature,
                               hydraulic_oil_tank_fill_level,
                               hydraulic_oil_pressure};
  return vec;
}