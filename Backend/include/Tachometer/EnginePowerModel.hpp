#pragma once

#include "EnginePowerBand.hpp"

class EnginePowerModel
{
private:
    static constexpr int Idle_min    = 1000;
    static constexpr int Idle_max    = 3500;

    static constexpr int Climb_min   = 3501;
    static constexpr int Climb_max   = 6000;

    static constexpr int Cruise_min  = 6001;
    static constexpr int Cruise_max  = 9000;

    static constexpr int Caution_min = 9001;
    static constexpr int Caution_max = 9799;

    static constexpr int RedLine_min = 9800;
    static constexpr int RedLine_max = 10200;

    static constexpr double k_pi = 3.141592653589793;

    double m_raw_rpm{};
    int m_filtered_rpm{};
    EnginePowerBand m_powerband{EnginePowerBand::PowerOff};

public:
    void update_from_rpm(double angular_speed_rad_per_sec);

    int filtered_rpm() const noexcept
    {
        return m_filtered_rpm;
    }

    EnginePowerBand powerband() const noexcept
    {
        return m_powerband;
    }

    bool isPowerOff() const noexcept
    {
        return m_powerband == EnginePowerBand::PowerOff;
    }

    double raw_rpm() const noexcept
    {
        return m_raw_rpm;
    }
};