#include "Tachometer/RPMSource.hpp"

#include <iostream>
#include <random>

// Constructor
RPMSource::RPMSource()
    : rng(std::random_device{}())
{
}

// Generate RPM and update engine model
void RPMSource::drive_engine(EnginePowerModel& engine)
{
    // Choose a band probabilistically, then sample RPM.
    // Probabilities:
    //  5% Below Idle
    // 15% Idle
    // 25% Climb
    // 35% Cruise
    // 12% Caution
    //  6% RedLine
    //  2% OverLimit

    std::uniform_real_distribution<double> pick_band(0.0, 1.0);

    double p = pick_band(rng);

    double rpm_min = 0.0;
    double rpm_max = 0.0;

    if (p < 0.05) // Below Idle
    {
        rpm_min = 0.0;
        rpm_max = 900.0;
    }
    else if (p < 0.20) // Idle
    {
        rpm_min = 1000.0;
        rpm_max = 3500.0;
    }
    else if (p < 0.45) // Climb
    {
        rpm_min = 3501.0;
        rpm_max = 6000.0;
    }
    else if (p < 0.80) // Cruise
    {
        rpm_min = 6001.0;
        rpm_max = 9000.0;
    }
    else if (p < 0.92) // Caution
    {
        rpm_min = 9001.0;
        rpm_max = 9799.0;
    }
    else if (p < 0.98) // RedLine
    {
        rpm_min = 9800.0;
        rpm_max = 10200.0;
    }
    else // OverLimit
    {
        rpm_min = 10201.0;
        rpm_max = 11000.0;
    }

    // Generate random RPM within selected band
    std::uniform_real_distribution<double> rpm_dist(
        rpm_min, rpm_max);

    double rpm = rpm_dist(rng);

    // Convert RPM to angular velocity (rad/s)
    constexpr double pi = 3.141592653589793;

    double omega = (rpm * 2.0 * pi) / 60.0;

    // Update engine power model
    engine.update_from_rpm(omega);

    // Display generated engine data
    //std::cout << "RPMSource drove engine with rpm = "
        //      << engine.filtered_rpm()
         //     << ", omega = " << omega << '\n';
}