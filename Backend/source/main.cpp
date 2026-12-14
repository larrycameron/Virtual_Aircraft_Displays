#include "Tachometer/EnginePowerModel.hpp"
#include "Tachometer/RPMSource.hpp"
#include "Tachometer/Tachometer_Diagnostic.hpp"
#include "Tachometer/FlightHours.hpp"
#include "Tachometer/Report.hpp"

int main()
{
    EnginePowerModel engine;
    RPMSource rpm_source;
    FlightHours flight_hours;

    constexpr int delta_seconds = 60;

    // Generate engine RPM
    rpm_source.drive_engine(engine);

    // Update operating time
    flight_hours.flight_log_hours(engine, delta_seconds);

    // Diagnostic integration test
    Tachometer_Diagnostic diag =
        Tachometer_Diagnostic::successful();

    // Generate terminal report
    Report::display_report(
        engine,
        flight_hours,
        diag,
        delta_seconds);

    return 0;
}