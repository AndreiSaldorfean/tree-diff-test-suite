#include "proto.h"

const struct pid_info pid_table[] = {
    { 0x04, "Engine load", 1 },
    { 0x05, "Coolant temperature", 1 },
    { 0x0b, "Intake manifold pressure", 1 },
    { 0x0c, "Engine RPM", 2 },
    { 0x0d, "Vehicle speed", 1 },
    { 0x0f, "Intake air temperature", 1 },
    { 0x10, "MAF air flow rate", 2 },
    { 0x11, "Throttle position", 1 },
};
