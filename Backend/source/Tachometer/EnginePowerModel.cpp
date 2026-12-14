#include "Tachometer/EnginePowerModel.hpp"

#include <cmath>
#include <iostream>

void EnginePowerModel::update_from_rpm(double angular_speed_rad_per_sec)
{
    // Convert angular speed (radians per second) to RPM.
    double rpm_value = (angular_speed_rad_per_sec * 60.0) / (2.0 * k_pi);
    m_raw_rpm = rpm_value;
    m_filtered_rpm = static_cast<int>(std::lround(m_raw_rpm));

    // Classify into bands
    if (m_filtered_rpm == 0)
    {
        m_powerband = EnginePowerBand::PowerOff;
    }
    else if (m_filtered_rpm < Idle_min)
    {
        m_powerband = EnginePowerBand::PowerOff;
        //std::cout << "RPM Below Idle: Engine not in normal operating band.\n";
    }
    else if (m_filtered_rpm >= Idle_min && m_filtered_rpm <= Idle_max)
    {
        m_powerband = EnginePowerBand::Idle;
        //std::cout << "Idle: Value is within range.\n";
    }
    else if (m_filtered_rpm >= Climb_min && m_filtered_rpm <= Climb_max)
    {
        m_powerband = EnginePowerBand::Climb;
        //std::cout << "Climb: Value is within range.\n";
    }
    else if (m_filtered_rpm >= Cruise_min && m_filtered_rpm <= Cruise_max)
    {
        m_powerband = EnginePowerBand::Cruise;
        //std::cout << "Cruise: Value is within range.\n";
    }
    else if (m_filtered_rpm >= Caution_min && m_filtered_rpm <= Caution_max)
    {
        m_powerband = EnginePowerBand::Caution;
        //std::cout << "Caution: Engine is reaching Redline.\n";
    }
    else if (m_filtered_rpm >= RedLine_min && m_filtered_rpm <= RedLine_max)
    {
        m_powerband = EnginePowerBand::RedLine;
        //std::cout << "Warning: Engine may overheat.\n";
    }
    else
    {
        m_powerband = EnginePowerBand::OverLimit;
        //std::cout << "WARNING: RPM ABOVE Defined RedLine (OverLimit).\n";
    }
}