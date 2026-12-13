#include <iostream>

#include "Tachometer/EnginePowerModel.hpp"
#include "Tachometer/Zones.hpp"

int main()
{
    std::cout << "Virtual Aircraft Displays\n";

    EnginePowerModel engine;

    engine.update_from_rpm(300.0);

    std::cout << "Raw RPM: "
              << engine.raw_rpm() << '\n';

    std::cout << "Filtered RPM: "
              << engine.filtered_rpm() << '\n';

    Zones::print_zone_messages(engine.filtered_rpm());

    return 0;
}