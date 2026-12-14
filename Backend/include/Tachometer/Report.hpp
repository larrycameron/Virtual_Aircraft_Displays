#pragma once

#include "EnginePowerModel.hpp"
#include "FlightHours.hpp"
#include "Tachometer_Diagnostic.hpp"

class Report
{
public:
    static void display_report(
        const EnginePowerModel& engine,
        const FlightHours& flight_hours,
        const Tachometer_Diagnostic& diag,
        int simulation_seconds);

private:
    static void display_time(int total_seconds);
};