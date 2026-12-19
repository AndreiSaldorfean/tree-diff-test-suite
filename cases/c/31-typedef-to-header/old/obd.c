#include <stdint.h>
#include <string.h>
#include "proto.h"

typedef struct {
    uint8_t pid;
    uint8_t len;
    uint32_t raw;
    uint32_t stamp_ms;
} pid_sample_t;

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
