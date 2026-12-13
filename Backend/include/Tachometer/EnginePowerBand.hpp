#pragma once

#include <cstdint>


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