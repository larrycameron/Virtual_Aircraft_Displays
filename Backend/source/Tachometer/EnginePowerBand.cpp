#include "Tachometer/EnginePowerBand.hpp"

std::string to_string(EnginePowerBand band)
{
    switch (band)
    {
        case EnginePowerBand::PowerOff:
            return "PowerOff";

        case EnginePowerBand::Idle:
            return "Idle";

        case EnginePowerBand::Climb:
            return "Climb";

        case EnginePowerBand::Cruise:
            return "Cruise";

        case EnginePowerBand::Caution:
            return "Caution";

        case EnginePowerBand::RedLine:
            return "RedLine";

        case EnginePowerBand::OverLimit:
            return "OverLimit";
    }

    return "Unknown";
}