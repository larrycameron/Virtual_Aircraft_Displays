#include "Tachometer/Report.hpp"

#include <iostream>
#include <iomanip>

// Convert seconds to HH:MM:SS
void Report::display_time(int total_seconds)
{
    int hours = total_seconds / 3600;
    int minutes = (total_seconds % 3600) / 60;
    int seconds = total_seconds % 60;

    std::cout << std::setfill('0')
              << std::setw(2) << hours << ":"
              << std::setw(2) << minutes << ":"
              << std::setw(2) << seconds
              << std::setfill(' ');
}

// Display formatted simulation report
void Report::display_report(
    const EnginePowerModel& engine,
    const FlightHours& flight_hours,
    const Tachometer_Diagnostic& diag,
    int simulation_seconds)
{
    constexpr double pi = 3.141592653589793;

    double omega = (engine.raw_rpm() * 2.0 * pi) / 60.0;

    int engine_seconds =
        flight_hours.hours() * 3600 +
        flight_hours.minutes() * 60 +
        flight_hours.seconds();

    std::cout << "\n================================================\n";
    std::cout << "          VIRTUAL AIRCRAFT DISPLAYS\n";
    std::cout << "        TACHOMETER SIMULATION REPORT\n";
    std::cout << "================================================\n";

    // Engine performance
    std::cout << "\n ENGINE PERFORMANCE\n";
    std::cout << "------------------------------------------------\n";

    std::cout << std::fixed << std::setprecision(2);

    std::cout << " Raw RPM              : "
              << engine.raw_rpm() << '\n';

    std::cout << " Filtered RPM         : "
              << engine.filtered_rpm() << '\n';

    std::cout << " Angular Velocity     : "
              << std::setprecision(3)
              << omega << " rad/s\n";

    std::cout << " Engine Power Band    : "
              << to_string(engine.powerband()) << '\n';

    // Operating time
    std::cout << "\n OPERATING TIME\n";
    std::cout << "------------------------------------------------\n";

    std::cout << " Simulation Time      : ";
    display_time(simulation_seconds);

    std::cout << "\n Engine Running Time  : ";
    display_time(engine_seconds);

    std::cout << "\n Caution Time         : ";
    display_time(flight_hours.caution_time());

    std::cout << "\n Redline Time         : ";
    display_time(flight_hours.redline_time());

    // Diagnostics
    std::cout << "\n\n SYSTEM DIAGNOSTICS\n";
    std::cout << "------------------------------------------------\n";

    std::cout << " " << diag.message() << '\n';

    std::cout << " Diagnostic Code      : "
              << diag.code() << '\n';

    std::cout << "================================================\n";
}