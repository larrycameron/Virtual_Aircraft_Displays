#pragma once

#include <cstdint>

#include <string>

enum class EnginePowerBand : std::uint16_t // High level Engine Power States-describes how hard the engine is working.
{
    PowerOff = 0,
    Idle     = 1,
    Climb    = 2,
    Cruise   = 3,
    Caution  = 4,
    RedLine  = 5,
    OverLimit= 6
};

std::string to_string(EnginePowerBand band);