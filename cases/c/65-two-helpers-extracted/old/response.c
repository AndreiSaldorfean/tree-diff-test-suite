#include <stdint.h>
#include <string.h>
#include "proto.h"

int process_response(struct ctx *c, const uint8_t *rsp, size_t len)
{
    if (len < 4) {
        return -EINVAL;
    }
    uint8_t sum = 0;
    for (size_t i = 0; i < len - 1; i++) {
        sum += rsp[i];
    }
    if (sum != rsp[len - 1]) {
        c->bad_frames++;
        return -EBADMSG;
    }
    c->last_pid = rsp[1];
    c->last_raw = 0;
    for (size_t i = 2; i < len - 1; i++) {
        c->last_raw = (c->last_raw << 8) | rsp[i];
    }
    c->last_stamp_ms = clock_ms();
    return 0;
}
