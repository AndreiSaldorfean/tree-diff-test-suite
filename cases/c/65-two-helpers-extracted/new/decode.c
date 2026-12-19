#include <stdint.h>
#include <string.h>
#include "proto.h"

int check_sum(struct ctx *c, const uint8_t *rsp, size_t len)
{
    uint8_t sum = 0;
    for (size_t i = 0; i < len - 1; i++) {
        sum = (uint8_t)(sum + rsp[i]);
    }
    if (sum != rsp[len - 1]) {
        c->bad_frames++;
        return -EBADMSG;
    }
    return 0;
}

void store_value(struct ctx *c, const uint8_t *rsp, size_t len)
{
    c->last_pid = rsp[1];
    c->last_raw = 0;
    for (size_t i = 2; i < len - 1; i++) {
        c->last_raw = (c->last_raw << 8) | rsp[i];
    }
    c->last_stamp_ms = clock_ms();
}
