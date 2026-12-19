#include <stdint.h>
#include <string.h>
#include "proto.h"

struct link {
    int port;
    uint32_t baud;
    uint32_t timeout_ms;
    uint8_t retries;
    enum link_state state;
    uint32_t errors;
};

void link_init(struct link *l, const struct link_config *cfg)
{
    memset(l, 0, sizeof(*l));
    l->baud = cfg->baud;
    l->timeout_ms = cfg->timeout_ms;
    l->retries = cfg->retries ? cfg->retries : 3;
    l->state = LINK_IDLE;
}
