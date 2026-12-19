#include <stdint.h>
#include <string.h>
#include "proto.h"

void link_reset(struct link *l)
{
    uart_flush(l->port);
    l->state = LINK_IDLE;
    l->errors = 0;
}

void link_stats(const struct link *l, struct link_stats *out)
{
    out->errors = l->errors;
    out->sent = l->sent_frames;
    out->received = l->received_frames;
    out->state = l->state;
}
