#pragma once

#include <random>
#include "EnginePowerModel.hpp"

class RPMSource
{
public:
    RPMSource();

    void drive_engine(EnginePowerModel& engine);

private:
    std::mt19937 rng;
};