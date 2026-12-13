#pragma once

#include <cstdint>

enum class RpmZone : std::uint16_t
{
    BelowIdle = 0,
    Normal    = 1,
    Caution   = 2,
    RedLine   = 3
};

class Zones // Helper class that prints high level engine safety message to the pilot based on RPM.
{
public:
    static constexpr int Idle_min    = 1000;
    static constexpr int Normal_max  = 9000;
    static constexpr int Caution_max = 9799;
    static constexpr int RedLine_max = 10200;

    static void print_zone_messages(int rpm);
   
};