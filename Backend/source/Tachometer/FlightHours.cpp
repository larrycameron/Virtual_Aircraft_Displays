#include "Tachometer/FlightHours.hpp"

#include <cmath>
#include <ostream>

// Accumulate simulated engine operating time
void FlightHours::flight_log_hours(
    const EnginePowerModel& engine,
    double delta_seconds)
{
    EnginePowerBand band = engine.powerband();

    int delta = static_cast<int>(
        std::lround(delta_seconds));

    // Engine operating time
    if (band != EnginePowerBand::PowerOff)
    {
        total_seconds += delta;
    }

    // Accumulate caution time
    if (band == EnginePowerBand::Caution)
    {
        caution_seconds += delta;
    }

    // Accumulate redline and overlimit time
    if (band == EnginePowerBand::RedLine ||
        band == EnginePowerBand::OverLimit)
    {
        redline_seconds += delta;
    }
}

// Generate CSV column headings
void FlightHours::csv_header(std::ostream& os) const
{
    os << "time_step,"
       << "total_seconds,"
       << "hours,"
       << "minutes,"
       << "seconds,"
       << "rpm,"
       << "band,"
       << "caution_seconds,"
       << "redline_seconds\n";
}

// Generate CSV data row
void FlightHours::csv_row(
    std::ostream& os,
    const EnginePowerModel& engine,
    double time_step) const
{
    int rpm = engine.filtered_rpm();
    EnginePowerBand band = engine.powerband();

    os << time_step << ","
       << total_seconds << ","
       << hours() << ","
       << minutes() << ","
       << seconds() << ","
       << rpm << ","
       << to_string(band) << ","
       << caution_seconds << ","
       << redline_seconds << "\n";
}