#pragma once

#include <string>

// Diagnostic status enumeration
enum class Diagnostic_Status
{
    SystemSuccessful,
    SystemMaintenanceRequired,
    SystemCheckSystemFailure
};

class Tachometer_Diagnostic
{
public:
    // Default constructor
    Tachometer_Diagnostic();

    // Parameterized constructor
    Tachometer_Diagnostic(Diagnostic_Status status,
                          std::string message,
                          int code);

    // Static factory methods
    static Tachometer_Diagnostic successful(
        std::string msg = "SYSTEM CHECK: SUCCESSFUL",
        int code = 0);

    static Tachometer_Diagnostic maintenance(
        std::string msg = "SYSTEM CHECK: MAINTENANCE REQUIRED",
        int code = 1);

    static Tachometer_Diagnostic failure(
        std::string msg = "SYSTEM CHECK: SYSTEM FAILURE",
        int code = 2);

    // Public accessors
    Diagnostic_Status status() const noexcept
    {
        return status_;
    }

    const std::string& message() const noexcept
    {
        return message_;
    }

    int code() const noexcept
    {
        return code_;
    }

private:
    Diagnostic_Status status_;
    std::string message_;
    int code_;
};