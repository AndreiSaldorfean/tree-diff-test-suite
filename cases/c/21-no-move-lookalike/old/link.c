#include <stdint.h>
#include <string.h>
#include "proto.h"

void link_init(struct link *l, const struct link_config *cfg)
{
    memset(l, 0, sizeof(*l));
    l->baud = cfg->baud;
    l->timeout_ms = cfg->timeout_ms;
    l->retries = cfg->retries ? cfg->retries : 3;
    l->state = LINK_IDLE;
}

void link_reset(struct link *l)
{
    uart_flush(l->port);
    l->state = LINK_IDLE;
    l->errors = 0;
}
