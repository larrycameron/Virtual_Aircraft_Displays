#include "Tachometer/Tachometer_Diagnostic.hpp"

#include <utility>

// Default constructor
Tachometer_Diagnostic::Tachometer_Diagnostic()
    : status_{Diagnostic_Status::SystemSuccessful},
      message_{"SYSTEM CHECK: SUCCESSFUL"},
      code_{0}
{
}

// Parameterized constructor
Tachometer_Diagnostic::Tachometer_Diagnostic(
    Diagnostic_Status status,
    std::string message,
    int code)
    : status_{status},
      message_{std::move(message)},
      code_{code}
{
}

// Successful system check
Tachometer_Diagnostic Tachometer_Diagnostic::successful(
    std::string msg,
    int code)
{
    return Tachometer_Diagnostic(
        Diagnostic_Status::SystemSuccessful,
        std::move(msg),
        code);
}

// Maintenance required
Tachometer_Diagnostic Tachometer_Diagnostic::maintenance(
    std::string msg,
    int code)
{
    return Tachometer_Diagnostic(
        Diagnostic_Status::SystemMaintenanceRequired,
        std::move(msg),
        code);
}

// System failure
Tachometer_Diagnostic Tachometer_Diagnostic::failure(
    std::string msg,
    int code)
{
    return Tachometer_Diagnostic(
        Diagnostic_Status::SystemCheckSystemFailure,
        std::move(msg),
        code);
}
