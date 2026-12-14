#pragma once

#include "EnginePowerModel.hpp"
#include <ostream>

class FlightHours
{
public:
    // Accumulate simulated engine operating time
    void flight_log_hours(
        const EnginePowerModel& engine,
        double delta_seconds);

    // Derived time components
    int hours() const noexcept
    {
        return total_seconds / 3600;
    }

    int minutes() const noexcept
    {
        return (total_seconds % 3600) / 60;
    }

    int seconds() const noexcept
    {
        return total_seconds % 60;
    }

    // Diagnostic accessors
    int caution_time() const noexcept
    {
        return caution_seconds;
    }

    int redline_time() const noexcept
    {
        return redline_seconds;
    }

    // CSV reporting
    void csv_header(std::ostream& os) const;

    void csv_row(
        std::ostream& os,
        const EnginePowerModel& engine,
        double time_step) const;

private:
    int total_seconds{0};
    int caution_seconds{0};
    int redline_seconds{0};
};