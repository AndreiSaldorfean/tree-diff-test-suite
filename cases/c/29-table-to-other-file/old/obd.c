#include <stdint.h>
#include <string.h>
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

int parse_pid(const uint8_t *rsp, size_t len, struct pid_value *out)
{
    if (len < 3 || rsp[0] != 0x41) {
        return -EINVAL;
    }
    out->pid = rsp[1];
    out->raw = 0;
    for (size_t i = 2; i < len && i < 6; i++) {
        out->raw = (out->raw << 8) | rsp[i];
    }
    return 0;
}

static float engine_rpm(const struct pid_value *v)
{
    return (float)v->raw / 4.0f;
}
