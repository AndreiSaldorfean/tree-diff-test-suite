#include <stdint.h>
#include <string.h>
#include "proto.h"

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
