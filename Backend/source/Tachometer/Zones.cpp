#include "Tachometer/Zones.hpp"

#include <iostream>

void Zones::print_zone_messages(int rpm)
{
    if (rpm < Idle_min)
        std::cout << "RPM Below Idle\n";
    else if (rpm <= Normal_max)
        std::cout << "RPM Within Normal Range\n";
    else if (rpm <= Caution_max)
        std::cout << "Caution: High RPM\n";
    else
        std::cout << "Redline: Potential Engine Damage\n";
}