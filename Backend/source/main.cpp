#include <iostream>

#include "Tachometer/EnginePowerModel.hpp"
#include "Tachometer/Zones.hpp"
#include "Tachometer/RPMSource.hpp"

int main()
{
    std::cout << "Virtual Aircraft Displays\n";

    // Instantiate engine and RPM source
    EnginePowerModel engine;
    RPMSource rpm_source;

    // Generate random engine RPM
    rpm_source.drive_engine(engine);

    // Display engine information
    std::cout << "Raw RPM: "
              << engine.raw_rpm() << '\n';

    std::cout << "Filtered RPM: "
              << engine.filtered_rpm() << '\n';

    // Display operating zone
    Zones::print_zone_messages(engine.filtered_rpm());

    return 0;
}