#include <stdint.h>
#include <string.h>
#include "proto.h"

void read_status(struct ctx *c)
{
    c->mil_on = (c->status >> 7) & 1u;
    c->ndtcs = c->status & 0x7fu;
}

void count_codes(struct ctx *c)
{
    c->npending = 0;
    for (size_t i = 0; i < c->ndtcs; i++) {
        uint16_t code = c->dtcs[i];
        if (dtc_is_pending(code)) {
            c->npending++;
            log_dtc("pending", code);
        }
    }
    c->nconfirmed = c->ndtcs - c->npending;
}
